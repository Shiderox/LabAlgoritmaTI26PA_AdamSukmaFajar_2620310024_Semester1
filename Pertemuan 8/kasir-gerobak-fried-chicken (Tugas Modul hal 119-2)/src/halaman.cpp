#include "halaman.h"
#include "kasir.h"

#include <QColor>
#include <QFile>
#include <QJsonArray>
#include <QJsonDocument>
#include <QLocale>
#include <QTimer>
#include <QUrl>

Halaman::Halaman(QObject *parent) : QWebEnginePage(parent)
{
    setBackgroundColor(QColor("#fff6e5"));
}

// ===== FUNGSI BANTU =====

static QString bacaFile(const QString &alamat)
{
    QFile file(alamat);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text))
        return "";
    return QString::fromUtf8(file.readAll());
}

static QString rupiah(int angka)
{
    return "Rp " + QLocale(QLocale::Indonesian).toString(angka);
}

static QString ikon(int pilihan)
{
    QString nama = QString::fromStdString(namaProduk(pilihan)).toLower();
    return bacaFile(":/web/" + nama + ".svg");
}

// ===== DARI HTML KE C++ =====
// Setiap tombol di HTML berupa tautan "aksi:...". Tautan itu ditangkap di sini,
// lalu diteruskan ke fungsi di kasir.cpp.

bool Halaman::acceptNavigationRequest(const QUrl &url, NavigationType jenis, bool halamanUtama)
{
    Q_UNUSED(jenis);
    Q_UNUSED(halamanUtama);

    if (url.scheme() == "aksi") {
        tanganiAksi(url.path());
        QTimer::singleShot(0, this, [this]() { tampilkan(); });
        return false;
    }
    return true;
}

void Halaman::tanganiAksi(const QString &aksi)
{
    pesan = "";

    if (aksi.startsWith("pilih/")) {
        pilihan = aksi.mid(6).toInt();
    } else if (aksi == "kurang") {
        if (qty > 1)
            qty--;
    } else if (aksi == "lebih") {
        qty++;
    } else if (aksi == "tambah") {
        if (pilihan == 0) {
            pesan = "Pilih menu terlebih dahulu.";
        } else {
            tambahProduk(pilihan, qty);
            qty = 1;
        }
    } else if (aksi.startsWith("hapus/")) {
        hapusProduk(aksi.mid(6).toInt());
    } else if (aksi == "reset") {
        resetPesanan();
    }
}

// ===== DARI C++ KE HTML =====
// Kerangka halaman ada di web/index.html. Tanda {{...}} diganti dengan data kasir.

QString Halaman::buatMenu()
{
    QString html;
    for (int p = 1; p <= jumlah_menu; p++) {
        QString kelas = (p == pilihan) ? "menu-item aktif" : "menu-item";
        html += QString("<a class=\"%1\" href=\"aksi:pilih/%2\">"
                        "<span class=\"ikon\">%3</span>"
                        "<span class=\"nama\">%4</span>"
                        "<strong>%5</strong></a>")
                    .arg(kelas)
                    .arg(p)
                    .arg(ikon(p), QString::fromStdString(namaProduk(p)), rupiah(hargaProduk(p)));
    }
    return html;
}

QString Halaman::buatBaris()
{
    QString html;
    int no = 0;

    for (int p = 1; p <= jumlah_menu; p++) {
        if (qtyProduk(p) > 0) {
            no++;
            html += QString("<tr><td>%1</td>"
                            "<td><span class=\"ikon-kecil\">%2</span>%3</td>"
                            "<td class=\"kanan\">%4</td>"
                            "<td class=\"kanan\">%5</td>"
                            "<td class=\"kanan\">%6</td>"
                            "<td class=\"kanan\"><a class=\"btn-hapus\" href=\"aksi:hapus/%7\">Hapus</a></td></tr>")
                        .arg(no)
                        .arg(ikon(p), QString::fromStdString(namaProduk(p)), rupiah(hargaProduk(p)))
                        .arg(qtyProduk(p))
                        .arg(rupiah(totalProduk(p)))
                        .arg(p);
        }
    }

    if (no == 0)
        html = "<tr><td colspan=\"6\" class=\"kosong\">Belum ada pesanan</td></tr>";
    return html;
}

void Halaman::tampilkan()
{
    QString html = bacaFile(":/web/index.html");

    html.replace("{{CSS}}", bacaFile(":/web/style.css"));
    html.replace("{{MENU}}", buatMenu());
    html.replace("{{BARIS}}", buatBaris());
    html.replace("{{JENIS_DIPILIH}}", pilihan == 0 ? "-" : QString::fromStdString(namaProduk(pilihan)));
    html.replace("{{QTY}}", QString::number(qty));
    html.replace("{{PESAN}}", pesan);
    html.replace("{{JUMLAH_BAYAR}}", rupiah(jml_bayar));
    html.replace("{{PPN}}", rupiah(ttl_pajak));
    html.replace("{{TOTAL_BAYAR}}", rupiah(ttl_bayar));

    if (!sudahDimuat) {
        setHtml(html);
        sudahDimuat = true;
        return;
    }

    int awal = html.indexOf("<body>") + 6;
    int akhir = html.indexOf("</body>");
    QJsonArray bungkus;
    bungkus.append(html.mid(awal, akhir - awal));
    QString isiBody = QString::fromUtf8(QJsonDocument(bungkus).toJson(QJsonDocument::Compact));
    runJavaScript("document.body.innerHTML = " + isiBody + "[0];");
}
