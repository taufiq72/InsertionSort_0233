#include <iostream>
using namespace std;

int arr[20];  //membuat array dengan panjang data 20
int n;        //membuat variabel inputan n

void input(){ //prosedure input
    while(true){
        cout << "Masukan Jumlah Data Pada Array : ";
        cin >> n;

        if(n <= 20){
            break;
        }
        else{
            cout << "\nArray Tidak Boleh Lebih dari 20\n";
        }
    }
}