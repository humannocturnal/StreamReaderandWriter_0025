#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main ()
{
    //deklarasi variabel baris dan NamaFile
    string baris, NamaFile;

    //membuat input untuk menangkap nama file
    cout << " Masukkan nama file : ";
    cin >> NamaFile;

    //membuat file dalam mode menulis
    ofstream file(NamaFile);
    //menunjuk ke sebuah nama file dengan ekstensi .txt
    outfile.open(NamaFile + ".txt", ios::out);

    cout << ">= Menulis file, \'q\' untuk keluar" << endl;

    while (true)
    {
        cout << "- ";
        //mendapatkan setiap karakter dalam satu baris
        getline(cin, baris);
        //konidis jika baris hanya berisi huruf q
        if (baris == "q") break;
        //menulis dan memasukkan nilai dari baris kedalam file
        outfile << baris << endl;

    }
}