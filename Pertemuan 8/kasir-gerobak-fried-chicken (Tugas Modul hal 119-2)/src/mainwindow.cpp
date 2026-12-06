#include "mainwindow.h"
#include "halaman.h"

#include <QKeySequence>
#include <QShortcut>
#include <QWebEngineView>

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent)
{
    setWindowTitle("Gerobak Fried Chicken - Kasir");
    setMinimumSize(1024, 640);

    tampilan = new QWebEngineView(this);
    tampilan->setContextMenuPolicy(Qt::NoContextMenu);
    setCentralWidget(tampilan);

    halaman = new Halaman(tampilan);
    tampilan->setPage(halaman);
    halaman->tampilkan();

    auto *tombolF11 = new QShortcut(QKeySequence(Qt::Key_F11), this);
    tombolF11->setContext(Qt::ApplicationShortcut);
    connect(tombolF11, &QShortcut::activated, this, &MainWindow::ubahFullscreen);
}

void MainWindow::ubahFullscreen()
{
    if (isFullScreen())
        showMaximized();
    else
        showFullScreen();
}
