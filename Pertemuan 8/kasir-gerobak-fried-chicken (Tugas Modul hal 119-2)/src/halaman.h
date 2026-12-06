#pragma once
#include <QString>
#include <QWebEnginePage>

class Halaman : public QWebEnginePage
{
    Q_OBJECT

public:
    explicit Halaman(QObject *parent = nullptr);
    void tampilkan();

protected:
    bool acceptNavigationRequest(const QUrl &url, NavigationType jenis, bool halamanUtama) override;

private:
    int pilihan = 0;
    int qty = 1;
    QString pesan;
    bool sudahDimuat = false;

    void tanganiAksi(const QString &aksi);
    QString buatMenu();
    QString buatBaris();
};
