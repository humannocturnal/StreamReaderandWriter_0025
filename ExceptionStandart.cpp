#include <iostream>
#include <exception>
#include <array>
using namespace std;

int main()
{
    cout << "Awal Program" << endl; //penanda 1
    try
    {
        //deklarasi arraty data dengan panjang index 3
        array <int, 3> data = {1, 2, 3};
        //memanggil array element ke-5 yang berarti akan terjadi error 
        cout << data.at(5) << endl; //penanda 2

    }
}


