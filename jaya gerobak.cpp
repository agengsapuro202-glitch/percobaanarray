#include <iostream>
#include <iomanip>

using namespace std;

int main () {
	int banyakJenis, banyakPotong;
	char jenis;
	
	//ini untuk menentukan maksimal order [100]
	string namaJenis[100];
	int hargaSatuan[100], jumlahBeli[100], jumlahHarga[100];
	
	int totalBayar = 0;
	
	cout << "GEROBAK FRIED CHICKEN\n";
	cout << "-------------------------\n*";
	cout << "Kode Jenis Harga\n*";
	cout << " D   Dada  Rp.2500\n*";
	cout << " P   Paha  Rp.2000\n*";
	cout << " S   Sayap Rp.1500\n*";
	cout << "-------------------------\n*";
	
	cout << "Banyak Jenis : ";
	cin >> banyakJenis;
	
	for(int i = 0; i < banyakJenis; i++) {
		cout << "\nJenis ke-" << i+1 << endl;
		
		cout << "Jenis Potong [D/P/S] : ";
		cin >> jenis;
		
		cout << "Banyak Potong : ";
		cin >> banyakPotong;
		
		//ini untuk menentukan harga
		if(jenis == 'D' || jenis == 'd') {
			namaJenis[i] = "Dada";
			hargaSatuan[i] = 2500;
		}else if(jenis == 'P' || jenis == 'p') {
			namaJenis[i] = "Paha";
			hargaSatuan[i] = 2000;
		}else if(jenis == 'S' || jenis == 's') {
			namaJenis[i] = "Sayap";
			hargaSatuan[i] = 1500;
		}else {
			namaJenis[i] = "Tidak Valid";
			hargaSatuan[i] = 0;
		}
		
		jumlahBeli[i] = banyakPotong;
		jumlahHarga[i] = hargaSatuan[i] * jumlahBeli[i];
		totalBayar += jumlahHarga[i];
		
	} 
	
	//output
	cout << "\n\nGEROBAK FRIED CHICKEN\n";
	cout << "--------------------------------------------------\n";
	cout << left << setw[5] << "No"
	     << setw(10) << "Jenis"
	     << setw(15) << "Harga"
	     << setw(10) << "Banyak"
	     << setw(10) << "Jumlah" << endl;
	cout << "--------------------------------------------------\n";
	
	for(int i = 0; i < banyakJenis; i++) {
		cout << left << setw(5) << i+1
		     << setw(10) << namaJenis[i]
		     << setw(15) << hargaSatuan[i]
		     << setw(10) << jumlahBeli[i]
		     << setw(10) << jumlahHarga[i] << endl;
	}
	cout << "--------------------------------------------------\n";
	
	double pajak = totalBayar * 0.10;
	double totalAkhir = totalBayar + pajak;
	
	cout << "jumlah bayar : Rp . "<< totalBayar << endl;
	cout << "pajak 10% : Rp . "<< pajak << endl;
	cout << "total bayar : Rp . "<< totalAkhir << endl;
	
	return 0;


	
	
	
}
