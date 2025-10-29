#include <iostream>
using namespace std;

int main(){
  cout << "=========================================================" << endl;
  cout << "| Konversi bilangan ke dalam hari, jam, menit dan detik |" << endl;
  cout << "=========================================================" << endl;
  cout << endl;

  int totalDetik, detik, menit, jam, hari;
    cout << "Masukkan jumlah detik: ";
    cin >> totalDetik;

    detik = totalDetik;
    menit = detik / 60;
    detik = detik % 60;
    jam = menit / 60;
    menit = menit % 60;
    hari = jam / 24;
    jam = jam % 24;

    cout << "Hasil konversi: " << endl;
    cout << totalDetik << " detik = " << hari << " hari, " << jam << " jam, " << menit << " menit, " << detik << " detik" << endl;
    return 0;
}