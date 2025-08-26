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
            berat = berat;
            tinggi = tinggi;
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

int main(){
    Orang satu;
    satu.setter(78, 1.78);
    cout << "Berat  : " << satu.get_berat();
    cout << "Tinggi : " << satu.get_tinggi();
    cout << "BMI    : " << satu.bmi();
    return 0;
}