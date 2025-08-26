#include <iostream>
#include <string>
using namespace std;
using std::string;

class Footballer
{
    private:
    public:
        string nama;
        string klub;
        string posisi;
        string nopung;
        int gaji;
        //constructor
        Footballer(string nama, string klub, string posisi, string nopung, int gaji){
            Footballer::nama = nama;            
            Footballer::klub = klub;
            Footballer::posisi = posisi;
            Footballer::nopung = nopung;
            Footballer::gaji = gaji;
        }
        //methods
        void print(){
            cout << "Nama                    : " << nama << endl;
            cout << "Klub                    : " << klub << endl;
            cout << "Posisi                  : " << posisi << endl;
            cout << "Nomor                   : " << nopung << endl;
            cout << "Gaji (Ribu Euro/Minggu) : " << gaji << endl << endl;
        }
};

int main(){
    cout << "Constructor" << endl;
    Footballer Messi ("Lionel Messi", "Inter Miami", "RW", "10", 500);
    Messi.print();
    Footballer Pedri ("Pedro Gonzales Lopez", "FC Barcelona", "CM/CAM/LW", "8", 120);
    Pedri.print();
    Footballer Haaland("Erling Haaland", "Manchester City FC", "ST", "9", 420);
    Haaland.print();
}