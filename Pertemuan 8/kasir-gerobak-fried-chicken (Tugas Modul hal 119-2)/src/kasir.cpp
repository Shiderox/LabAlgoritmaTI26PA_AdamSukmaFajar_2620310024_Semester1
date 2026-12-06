#include "kasir.h"

int qty_dada = 0;
int qty_paha = 0;
int qty_sayap = 0;

int ttl_dada = 0;
int ttl_paha = 0;
int ttl_sayap = 0;
int jml_bayar = 0;
int ttl_pajak = 0;
int ttl_bayar = 0;

// RUMUS

void total_dada(int qty, int harga)
{
    ttl_dada = qty * harga;
}

void total_paha(int qty, int harga)
{
    ttl_paha = qty * harga;
}

void total_sayap(int qty, int harga)
{
    ttl_sayap = qty * harga;
}

void jumlah_bayar(int dada, int paha, int sayap)
{
    jml_bayar = dada + paha + sayap;
}

void total_pajak(int jml)
{
    ttl_pajak = jml * 10 / 100;
}

void total_bayar(int jml, int pajak)
{
    ttl_bayar = jml + pajak;
}

void hitungTotal()
{
    total_dada(qty_dada, harga_dada);
    total_paha(qty_paha, harga_paha);
    total_sayap(qty_sayap, harga_sayap);
    jumlah_bayar(ttl_dada, ttl_paha, ttl_sayap);
    total_pajak(jml_bayar);
    total_bayar(jml_bayar, ttl_pajak);
}

// OPERASI PESANAN

void tambahProduk(int pilihan, int qty)
{
    if (qty <= 0)
        return;

    if (pilihan == 1)
        qty_dada += qty;
    else if (pilihan == 2)
        qty_paha += qty;
    else if (pilihan == 3)
        qty_sayap += qty;

    hitungTotal();
}

void hapusProduk(int pilihan)
{
    if (pilihan == 1)
        qty_dada = 0;
    else if (pilihan == 2)
        qty_paha = 0;
    else if (pilihan == 3)
        qty_sayap = 0;

    hitungTotal();
}

void resetPesanan()
{
    qty_dada = 0;
    qty_paha = 0;
    qty_sayap = 0;
    hitungTotal();
}

// Data

std::string namaProduk(int pilihan)
{
    if (pilihan == 1)
        return "Dada";
    if (pilihan == 2)
        return "Paha";
    return "Sayap";
}

int hargaProduk(int pilihan)
{
    if (pilihan == 1)
        return harga_dada;
    if (pilihan == 2)
        return harga_paha;
    return harga_sayap;
}

int qtyProduk(int pilihan)
{
    if (pilihan == 1)
        return qty_dada;
    if (pilihan == 2)
        return qty_paha;
    return qty_sayap;
}

int totalProduk(int pilihan)
{
    if (pilihan == 1)
        return ttl_dada;
    if (pilihan == 2)
        return ttl_paha;
    return ttl_sayap;
}
