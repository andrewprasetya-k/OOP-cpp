#include <iostream>
#include <string>
#include <fstream>
using namespace std;
using std::string;

class timnas
{
    public:
        string nama;
        string posisi;
        string klub;
        int umur;
        int tinggi;

        timnas(string nama, string posisi, string klub, int umur, int tinggi){
            timnas::nama = nama;
            timnas::posisi = posisi;
            timnas::klub = klub;
            timnas::umur = umur;
            timnas::tinggi = tinggi;
        }
        void printData(){
            cout << nama << endl;
            cout << posisi << endl;
            cout << klub << endl;
            cout << umur << endl;
            cout << tinggi << " cm\n" ;
        }
        void tulisDatabase(int urutan){
            ofstream inputData;
            inputData.open("miniDatabase_oop.txt", std::ios_base::app);
            inputData << "=== Pemain " << urutan << " ==" << endl;
            inputData << "Nama Pemain    : " << timnas::nama << endl;
            inputData << "Posisi         : " << timnas::posisi << endl;
            inputData << "Klub Asal      : " << timnas::klub << endl;
            inputData << "Umur           : " << timnas::umur << endl;
            inputData << "Tinggi (cm)    : " << timnas::tinggi << endl;
            inputData.close();
        }
        void lihatDatabase()
        {
            ifstream tengokData;
            string bacaData;
            tengokData.open("miniDatabase_oop.txt");
            while (tengokData)
            {
                getline(tengokData, bacaData);
                cout << bacaData << endl;
            }
            tengokData.close();
        }
};

int main(){
    // string nama, posisi, klub;
    // int umur, tinggi;
    // cout << "Masukkan nama: ";
    // getline(cin, nama);
    // cout << "Posisi       : ";
    // getline(cin, posisi);
    // cout << "Klub asal    : ";
    // getline(cin, klub);
    // cout << "Umur         : ";
    // cin >> umur;
    // cout << "Tingi Pemain : ";
    // cin >> tinggi;
    timnas pemain1("Jordi Amat", "CB", "Johor Darul Ta'zim", 32, 182);
    pemain1.printData();
    pemain1.tulisDatabase(3);
    pemain1.lihatDatabase();
}