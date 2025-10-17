#include <iostream>
using namespace std;

int main() {
    int umur;
    
    cout << "===============================" << endl;
    // Meminta input umur dari pengguna
    cout << "Masukkan umur: ";
    cin >> umur;
    
    // Kategori Umur sesuai dengan kategorinya
    if (umur < 13) {
    	// Semua Umur
        cout << "Kategori semua umur yang bisa di nonton yakni: " << endl;
        cout << "----SU----" << endl;  
    }
    else if (umur < 17) {
    	// Umur Remaja 13 tahun ke atas
        cout << "Kategori yang anda bisa nonton yakni:" << endl;
        cout << "----R13----" << endl;  
    }
    else if (umur < 21) {
    	// Umur Dewasa yakni 17 tahun ke atas
        cout << "Kategori yang anda bisa nonton yakni:" << endl;
		    cout << "----D17----" << endl;  
    }
    else {
       // Umur Dewasa yakni 21 tahun ke atas
       cout << "Kategori yang anda bisa nonton yakni:" << endl;
	      cout << "----D21----\n" << endl;
          cout << "===============================" << endl;
    }
    
    return 0;
}