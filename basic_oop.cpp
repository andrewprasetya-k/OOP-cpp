#include <iostream>
#include <string>
using namespace std;
using std::string;

//basic oop
class Mahasiswa
{
    public:
        string nama;
        string angkatan;
        float ipk;
};

int main(){
    //basic oop
    //input data
    Mahasiswa Andri, Budi;
    
    Andri.nama = "Andritani";
    Andri.angkatan = "2022";
    Andri.ipk = 3.51;
    
    Budi.nama = "Budiarto";
    Budi.angkatan = "2016";
    Budi.ipk = 1.2;

    //print data
    system("cls");
    cout << "Basic OOP" << endl;
    cout << "Nama     : " << Andri.nama << endl;
    cout << "Angkatan : " << Andri.angkatan << endl;
    cout << "IPK      : " << Andri.ipk << endl << endl;

    cout << "Nama     : " << Budi.nama << endl;
    cout << "Angkatan : " << Budi.angkatan << endl;
    cout << "IPK      : " << Budi.ipk << endl << endl;
}