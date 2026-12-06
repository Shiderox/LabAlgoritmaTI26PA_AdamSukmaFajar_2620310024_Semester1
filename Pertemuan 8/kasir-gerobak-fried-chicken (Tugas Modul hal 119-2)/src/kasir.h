#pragma once
#include <string>

const int harga_dada = 2500;
const int harga_paha = 2000;
const int harga_sayap = 1500;
const int jumlah_menu = 3;

extern int qty_dada;
extern int qty_paha;
extern int qty_sayap;

extern int ttl_dada;
extern int ttl_paha;
extern int ttl_sayap;
extern int jml_bayar;
extern int ttl_pajak;
extern int ttl_bayar;

void total_dada(int qty, int harga);
void total_paha(int qty, int harga);
void total_sayap(int qty, int harga);
void jumlah_bayar(int dada, int paha, int sayap);
void total_pajak(int jml);
void total_bayar(int jml, int pajak);

void hitungTotal();
void tambahProduk(int pilihan, int qty);
void hapusProduk(int pilihan);
void resetPesanan();

std::string namaProduk(int pilihan);
int hargaProduk(int pilihan);
int qtyProduk(int pilihan);
int totalProduk(int pilihan);
