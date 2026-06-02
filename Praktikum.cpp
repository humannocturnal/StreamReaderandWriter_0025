#include <iostream>
#include <fstream>
#include <array>
#include <vector>
#include <string>

using namespace std;

class TokoElektronik
{
private:
    array<string, 3> barang;

public:
    TokoElektronik()
    {
        barang[0] = "Laptop";
        barang[1] = "HP";
        barang[2] = "Printer";
    }

    string ambilBarang(size_t nomorRak)
    {
        try
        {
            return barang.at(nomorRak);
        }
        catch (out_of_range)
        {
            throw string("Gagal Mengambil Barang : Rak nomor " +
                         to_string(nomorRak) +
                         " kosong atau tidak tersedia!");
        }
    }
};

int main()
{
    int pilih;

    do
    {
        cout << "\n===== DATA BARANG GUDANG =====\n";

        ifstream baca("gudang.txt");
        string data;
        int no = 1;

        while (getline(baca, data))
        {
            cout << no++ << ". " << data << endl;
        }

        baca.close();

        cout << "\n1. Tambah Barang";
        cout << "\n2. Update Barang";
        cout << "\n3. Hapus Barang";
        cout << "\n4. Simulasi Etalase";
        cout << "\n0. Keluar";
        cout << "\nPilihan : ";
        cin >> pilih;

        if (pilih == 1)
        {
            ofstream tulis("gudang.txt", ios::app);

            string barangBaru;

            cout << "Nama Barang : ";
            cin.ignore();
            getline(cin, barangBaru);

            tulis << barangBaru << endl;

            tulis.close();

            cout << "Barang berhasil ditambah\n";
        }

        else if (pilih == 2)
        {
            ifstream baca("gudang.txt");
            vector<string> barang;
            string data;

            while (getline(baca, data))
            {
                barang.push_back(data);
            }

            baca.close();

            int nomor;

            cout << "Nomor barang yang diubah : ";
            cin >> nomor;

            if (nomor >= 1 && nomor <= barang.size())
            {
                cout << "Nama baru : ";
                cin.ignore();
                getline(cin, barang[nomor - 1]);

                ofstream tulis("gudang.txt");

                for (int i = 0; i < barang.size(); i++)
                {
                    tulis << barang[i] << endl;
                }

                tulis.close();

                cout << "Data berhasil diubah\n";
            }
            else
            {
                cout << "Data tidak ditemukan\n";
            }
        }

        else if (pilih == 3)
        {
            ifstream baca("gudang.txt");
            vector<string> barang;
            string data;

            while (getline(baca, data))
            {
                barang.push_back(data);
            }

            baca.close();

            int nomor;

            cout << "Nomor barang yang dihapus : ";
            cin >> nomor;

            if (nomor >= 1 && nomor <= barang.size())
            {
                barang.erase(barang.begin() + nomor - 1);

                ofstream tulis("gudang.txt");

                for (int i = 0; i < barang.size(); i++)
                {
                    tulis << barang[i] << endl;
                }

                tulis.close();

                cout << "Data berhasil dihapus\n";
            }
            else
            {
                cout << "Data tidak ditemukan\n";
            }
        }

        else if (pilih == 4)
        {
            TokoElektronik toko;

            cout << "\nSkenario 1\n";

            try
            {
                cout << "Barang rak 1 : "
                     << toko.ambilBarang(1)
                     << endl;
            }
            catch (string pesan)
            {
                cout << pesan << endl;
            }

            cout << "\nSkenario 2\n";

            try
            {
                cout << "Barang rak 5 : "
                     << toko.ambilBarang(5)
                     << endl;
            }
            catch (string pesan)
            {
                cout << pesan << endl;
            }
        }

    } while (pilih != 0);

    return 0;
}