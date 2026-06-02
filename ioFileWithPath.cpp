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
    ofstream outfile;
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
    //menutup file apabila telah selesia ditulis
    outfile.close();

    // membuka file dalam mode membaca
    ifstream infile;

    //menunjuk ke sebuah file dengan ekstensi .txt
    infile.open(NamaFile + ".txt", ios::in);

    cout << endl << ">= Membuka dan Membaca file" << endl;
    //kondisi jika file ada 
    if (infile.is_open())
    {
        //perulangan untuk menampilkan setiap baris 
        while (getline(infile, baris))
        {
            cout << "- " << baris << endl;
        }
        //menutup file apabila telah selesai diloop
        infile.close();
    }

    else cout << "Unable to open file";
    return 0;
}