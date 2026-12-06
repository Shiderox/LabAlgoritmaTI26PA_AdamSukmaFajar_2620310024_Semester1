

#include <QApplication>
#include <QObject>
#include <QUrl>
#include <QWebChannel>
#include <QWebEnginePage>
#include <QWebEngineView>
#include <QIcon>
#include <QShortcut>
#include <QKeySequence>

#include "operasi_matrix.h"


class Jembatan : public QObject
{
    Q_OBJECT

public:
    explicit Jembatan(QObject* parent = nullptr) : QObject(parent) {}

    
    Q_INVOKABLE void isiA (int i, int j, int nilai) { matrix_A [i][j] = nilai; }
    Q_INVOKABLE void isiB (int i, int j, int nilai) { matrix_B [i][j] = nilai; }

    
    Q_INVOKABLE void jalankan (int pilihan, int b, int k, int K)
    {
        if (pilihan == 1)
        {
            penjumlahan (b, k);
        }
        else if (pilihan == 2)
        {
            pengurangan (b, k);
        }
        else if (pilihan == 3)
        {
            perkalian (b, k, K);
        }
    }

    
    Q_INVOKABLE int ambilC (int i, int j) { return matrix_C [i][j]; }
};

int main (int argc, char* argv[])
{
    QApplication app (argc, argv);

    
    Jembatan jembatan;
    QWebChannel channel;
    channel.registerObject ("jembatan", &jembatan);

    QWebEngineView view;
    QShortcut* fullscreenShortcut =
        new QShortcut(QKeySequence(Qt::Key_F11), &view);

    QObject::connect(fullscreenShortcut, &QShortcut::activated, [&view]() {
        if (view.isFullScreen()) {
            view.showMaximized(); 
        } 
        else {
        view.showFullScreen(); 
        }
});
    view.page()->setWebChannel (&channel);
    view.setWindowTitle ("Matrix Calculator");
    view.setWindowIcon(QIcon(":/app.ico"));
    view.resize (980, 720);
    view.load (QUrl ("qrc:/web/index.html"));
    view.showMaximized();

    return app.exec();
}

#include "main.moc"
