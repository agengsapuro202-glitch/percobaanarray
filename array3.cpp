#include <iostream>
#include <iomanip>

using namespace std;

int main(){
	int dataPenjualan[3][3]= {
	    {150, 159, 230},
	    {100, 125, 150},
	    {210, 125, 156}
    };
    
    cout << "===============================================" <<endl;
    cout << setw(4) << "No" << " | " << setw(25) << "Tahun Penjualan" << setw(15)<< " |" << endl;
    cout << "     |=========================================" << endl;
    cout << setw(4) << " " << " | " << setw(12) << "2021" << setw(13) << "2022" << setw(13) << "2023" << " |" << endl;
    cout << "===============================================" << endl;
    
    for (int i = 0; i < 3; i++){
    	cout << setw(4) << " " << (i + 1) << " | ";
    	for (int j = 0; j < 3; j++) {
    		cout << setw(12) << dataPenjualan[i][j] << " ";
		}
		cout << "|" <<endl;
	}
	
	cout << "===============================================" << endl;
	
	return 0;
}
	
    
 
