#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main ()
{
    //deklarasi variabel baris untuk menyimpan data string
    string baris;

    //membuka file dalam mode menulis
    ofstream outfile;

    //menunjuk kesebuah nama file 
    outfile.open("contohfile.txt");

    //unlimited loop untuk menulis file
    while (true)
    {
        cout << "- ";
        //menadapat setiap karakter dalam satu baris
        getline(cin, baris);
        //kondisi false jika baris hanya berisi huruf q
        if (baris == "q") break;
        //menulis dan memasukkan nilai dari variabel baris kedalam file
        outfile << baris << endl;
    }
    //menutup file setelah penulisan selesai
    outfile.close();

    //membuka file dalam mode membaca
    ifstream infile;
    //menunjuk ke sebuah file
    infile.open("contohfile.txt");

    cout << endl << ">= Membuka dan Membaca file" << endl;
    //kondisi jika file ada
    if (infile.is_open())
    {
        //perulangan untuk memunculkan setiap baris
        while (getline(infile, baris)) {
            cout << baris << endl;
        }
        //menutup file jika telah selesai
        infile.close();
    }
    //kondisi jika file tidak ada
    else cout << "Unable to open file";
    return 0;
}
