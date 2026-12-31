/* SI Penjualan Barang Elektronik --tugasbesar
Nama   : Muhammad Faiz Ramadhan
NPM    : 4526210098
Materi : Tugas Besar
Date   : 26 Desember 2026 */

#include <iostream>
#include <string.h> //Implementasi materi string (library untuk string = strcpy,strcmp & strlen)
using namespace std;

// DEKLARASI VARIABLE GLOBAL
const int fz_jmlproduk = 5;
char fz_metode[4][30] ={"Tunai","Transfer Bank","E-Wallet (OVO/GoPay/DANA)","Kartu Debit/Kredit"};
char fz_namaproduk[fz_jmlproduk][20] = {"Televisi","Kulkas","AirCooler","Laptop","MesinCuci"};
char fz_kodeproduk[fz_jmlproduk][20] = {"TV","KS","AC","LP","MC"};
int fz_hargaproduk[fz_jmlproduk] = {7000000, 4500000, 2500000, 5000000,3500000};
int fz_stokproduk[fz_jmlproduk] = {10,15,5,20,8};
int fz_keranjangproduk[fz_jmlproduk] = {0};
int fz_pilih;

//IMPLEMENTASI MATERI FUNGSI MENGGUNAKAN PROTOTYPE FUNGSI
int fz_itemkeranjang();
int fz_totalkeranjang();
void fz_keranjang();
void fz_dataproduk();
void fz_pesanbarang();
void fz_pembayaran();
void fz_urutanharga();

//Implementasi struktur dasar c++ (int main) 
int main()
{
	do{
		cout << endl;
        cout << " ========== Welcome to Toko Barang Elektronik =========" << endl;
        cout << " ------------------------------------------------------" << endl;
        cout << "| 1.) Lihat Produk Elektronik                          |" << endl;
        cout << "| 2.) Pesan Barang                                     |" << endl;
        cout << "| 3.) List Harga  Termurah - Termahal                  |" << endl;
        cout << "| 4.) Metode Pembayaran                                |" << endl;
		cout << "| 5.) Keluar                                           |" << endl;
        cout << " ------------------------------------------------------" << endl;
        cout << " Item di keranjang : " << fz_itemkeranjang() << endl;
        cout << " >> Pilih Menu [1-5] : "; cin >> fz_pilih;
        cout << endl;
		
		switch(fz_pilih)
		{
			case 1:
				fz_dataproduk();
			break;
			case 2:
				fz_pesanbarang();
			break;
			case 3:
				fz_urutanharga();
			break;
			case 4:
				fz_pembayaran();
			break;
			case 5:
				cout << "TERIMA KASIH ATAS KUNJUNGANNYA" << endl;
			break;
			default:
				cout << "Pilihan menu tidak tersedia!" << endl;
			break;
		}
	} while( fz_pilih !=5);
		
cin.get();
return 0;
}

int fz_itemkeranjang(){
	int fz_totalitem,fz_i;
	fz_totalitem = 0;
	
	for(fz_i = 0; fz_i < fz_jmlproduk; fz_i++)
	{
		fz_totalitem = fz_totalitem + fz_keranjangproduk[fz_i];
	}
	return(fz_totalitem);

}

int fz_totalkeranjang(){
	int fz_total,fz_i;
	fz_total = 0;
	
	for (fz_i = 0; fz_i < fz_jmlproduk; fz_i++)
	{
		fz_total = fz_total + fz_keranjangproduk[fz_i] * fz_hargaproduk[fz_i];
	}
	return(fz_total);

}

void fz_keranjang(){
	int fz_i;
	cout << "======== Isi Keranjang ========" << endl;
	for (fz_i = 0; fz_i < fz_jmlproduk; fz_i++)
	{
		if (fz_keranjangproduk[fz_i] > 0)
		{
			cout << " " << fz_namaproduk[fz_i] << " x " << fz_keranjangproduk[fz_i] << " = Rp." << fz_keranjangproduk[fz_i] * fz_hargaproduk[fz_i] << endl;
		}
	}
	cout << "Total : Rp." << fz_totalkeranjang() << endl;
	cout << "-----------------------------------" << endl;
}
	
void fz_dataproduk(){
	
	int fz_i,fz_s,fz_pnjg;
	char fz_jawab;
	cout << "=====================================================" << endl;
    cout << "Kode      Nama            Harga          Stok" << endl;
    cout << "=====================================================" << endl;
	for (fz_i = 0; fz_i < fz_jmlproduk; fz_i++)
	{
		cout << fz_kodeproduk[fz_i];
		fz_pnjg = strlen(fz_kodeproduk[fz_i]);
		for (fz_s = fz_pnjg; fz_s < 10; fz_s++){
			cout << " ";
		}
			cout << fz_namaproduk[fz_i];
			fz_pnjg = strlen(fz_namaproduk[fz_i]);
			for (fz_s = fz_pnjg; fz_s < 16; fz_s++){
				cout << " ";
			}
				cout << fz_hargaproduk[fz_i];
				for (fz_s = 0; fz_s < 8; fz_s++){
					cout << " ";
				}
		cout << fz_stokproduk[fz_i] - fz_keranjangproduk[fz_i] << endl;
	}
	cout << endl;
	//penghubung ke menu 2
	cout << "Ingin Pesan Sekarang [y/n] : "; cin >> fz_jawab;
	cout << endl;
	
	if (fz_jawab == 'y' || fz_jawab == 'Y')
	{
		fz_pesanbarang();
	}
}

void fz_pesanbarang()
{
	char fz_cari[15],fz_jawab;
	bool fz_ketemu;
	int fz_jumlah,fz_sisa;
	int fz_i,fz_beda;
	fz_ketemu = 0;
	cout << "Masukan Kode Barang : "; cin >> fz_cari;
	 for (fz_i = 0; fz_i < fz_jmlproduk; fz_i++)
	 {
		 fz_beda = strcmp(fz_cari, fz_kodeproduk[fz_i]);
		 if(fz_beda == 0)
		 {
			 fz_ketemu = 1;
			 fz_sisa = fz_stokproduk[fz_i] - fz_keranjangproduk[fz_i];
			 
			cout << "produk        : " << fz_namaproduk[fz_i] << endl;
			cout << "Stok Tersedia : " << fz_sisa << endl;
			cout << "Jumlah Beli   : "; cin >> fz_jumlah;
			cout << endl;
			if (fz_jumlah <= 0)
			{
				cout << "Tidak Valid" << endl;
			}
			else 
				if (fz_jumlah > fz_sisa)
				{
					cout << "Produk Tidak Tersedia" << endl;
				}
				else 
					{
						fz_keranjangproduk[fz_i] = fz_keranjangproduk[fz_i] + fz_jumlah;
						cout << fz_jumlah << " " << fz_namaproduk[fz_i] << " Masuk Keranjang " << endl;
						cout << endl;
						fz_keranjang();
						
						cout << "Bayar sekarang? [y/n] : "; cin >> fz_jawab;
						cout << endl;
						
						if (fz_jawab == 'y' || fz_jawab == 'Y')
						{
							fz_pembayaran();
						}
					}
			
		 }
	}

	if (fz_ketemu == 0)
	{
		cout << "Kode tidak ditemukan" << endl;
	}
}

void fz_pembayaran(){
	int fz_i,fz_bayar,fz_kembali,fz_total,fz_uang;

	if (fz_itemkeranjang() == 0)
	{
		cout << "Keranjang masih kosong, silakan pesan barang dulu!" << endl;
	}
	else
	{
		cout << "----- PIlih Metode Pembayaran -----" << endl;
		for(fz_i = 0; fz_i < 4; fz_i++)
			cout << " " << fz_i + 1 << ". " << fz_metode[fz_i] << endl;
			cout << " >> PIlih [1-4] : "; cin >> fz_bayar;
			cout << endl;

			if(fz_bayar < 1 || fz_bayar > 4)
			{
				cout << "pilihan tidak tersedia" << endl;
				return;
			}

		fz_total = fz_totalkeranjang();
		fz_uang = fz_total;
		fz_kembali = 0;

		if(fz_bayar == 1)
		{
			cout << " Jumlah uang yang diberikan : "; cin >> fz_uang;
			cout << endl;

			if (fz_uang < fz_total)
			{
				cout << " --- Uang Kurang untuk pembayaran! ---" << endl;
				return;
			}
			fz_kembali = fz_uang - fz_total;

		}
		cout << " ================================= " << endl;
	    cout << "|        STRUK PEMBAYARAN         |" << endl;
	    cout << " ================================= " << endl;
	    for (fz_i = 0; fz_i < fz_jmlproduk; fz_i++)
	    {
	        if (fz_keranjangproduk[fz_i] > 0)
	            cout << " " << fz_namaproduk[fz_i] << " x " << fz_keranjangproduk[fz_i] << " = Rp." << fz_keranjangproduk[fz_i] * fz_hargaproduk[fz_i] << endl;
	    }
	    cout << " Total   : Rp." << fz_total << endl;
	    cout << " Metode  : " << fz_metode[fz_bayar - 1] << endl;
	    if(fz_bayar == 1)
	    {
	        cout << " Bayar   : Rp." << fz_uang << endl;
	        cout << " Kembali : Rp." << fz_kembali << endl;
	    }
	    cout << " Pembelian Berhasil!" << endl;
	    cout << " ================================= " << endl;
		cout << endl;

		for(fz_i = 0; fz_i < fz_jmlproduk; fz_i++)
	    {

	        fz_stokproduk[fz_i] = fz_stokproduk[fz_i] - fz_keranjangproduk[fz_i];
	        fz_keranjangproduk[fz_i] = 0;
	    }
	}
}
void fz_urutanharga()
 {
    int fz_i, fz_k, fz_x;
    int fz_tukar;
    char fz_tukarnama[20], fz_tukarkode[20];

    // Insertion Sort Ascending							
    for (fz_k = 1; fz_k < fz_jmlproduk; fz_k++)
    {
        fz_i = fz_k;
        while (fz_i > 0 && fz_hargaproduk[fz_i - 1] > fz_hargaproduk[fz_i])
        {
            // Tukar harga
            fz_tukar = fz_hargaproduk[fz_i];
            fz_hargaproduk[fz_i] = fz_hargaproduk[fz_i - 1];
            fz_hargaproduk[fz_i - 1] = fz_tukar;

            // Tukar nama produk
            strcpy(fz_tukarnama, fz_namaproduk[fz_i]);
            strcpy(fz_namaproduk[fz_i], fz_namaproduk[fz_i - 1]);
            strcpy(fz_namaproduk[fz_i - 1], fz_tukarnama);

            // Tukar kode produk
            strcpy(fz_tukarkode, fz_kodeproduk[fz_i]);
            strcpy(fz_kodeproduk[fz_i], fz_kodeproduk[fz_i - 1]);
            strcpy(fz_kodeproduk[fz_i - 1], fz_tukarkode);

            // Tukar stok
            fz_tukar = fz_stokproduk[fz_i];
            fz_stokproduk[fz_i] = fz_stokproduk[fz_i - 1];
            fz_stokproduk[fz_i - 1] = fz_tukar;

            // Tukar isi keranjang
            fz_tukar = fz_keranjangproduk[fz_i];
            fz_keranjangproduk[fz_i] = fz_keranjangproduk[fz_i - 1];
            fz_keranjangproduk[fz_i - 1] = fz_tukar;
            fz_i--;
        }
    }

    // Memanggil fungsi data produk
    fz_dataproduk();
}