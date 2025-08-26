#include <iostream>
#include <string>
using namespace std;
using std::string;

//enkapsulasi: pengelompokan data antara privat dan publik
//input data menggunakan setter dan getter

class Orang
{
    //kelompok privat
    private:
        int berat;
        float tinggi;
    //kelompok publik
    public:
        //setter
        void setter(int berat, float tinggi){
            this->berat = berat;
            this->tinggi = tinggi;
        }
        //getter
        int get_berat(){
            return berat;
        }
        float get_tinggi(){
            return tinggi;
        }
        //method
        float bmi(){
            return berat/(tinggi*tinggi);
        }
};

class Mahasiswa:Orang{
    public:
        string nama;
        string alamat;
        float ipk;

    Mahasiswa(const char* nama, const char* alamat, float ipk){
        Mahasiswa::nama = nama;
        Mahasiswa::alamat = alamat;
        Mahasiswa::ipk = ipk;
    }
};

int main(){
    Orang satu;
    satu.setter(75, 1.78);
    cout << "Berat  : " << satu.get_berat() << endl;
    cout << "Tinggi : " << satu.get_tinggi() << endl;
    cout << "BMI    : " << satu.bmi() << endl;

    Mahasiswa momo("Momo", "Salatiga", 3.92);
    return 0;
}