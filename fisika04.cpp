/*soal : 
sebuah benda ditarik dengan gaya F1 = 100 N kekanan membentuk sudut 60 derajat dengan arah horizontal 
dan gaya F2 = 30 n kekiri. Jika massa benda 10 kg, hitung percepatan arah horizintal benda detsebut!
Nama	: Nabil Zidane
NPM		: 4525210144
tanggal : 01 04 2026*/
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float F1_bil = 100;   
    float F2_bil = 30;    
    float m_bil = 10;     
    float sudut_bil = 60; 

    float rad_bil = sudut_bil * M_PI / 180;
    float F1x_bil = F1_bil * cos(rad_bil);
    float F_bil = F1x_bil - F2_bil;
    float a_bil = F_bil / m_bil;

    cout << "===================================" << endl;
    cout << "PROGRAM MENGHITUNG PERCEPATAN BENDA" << endl;
    cout << "===================================" << endl;
    cout << endl;
    cout << "-Diketahui :" << endl;
    cout << " F1 = " << F1_bil << " N" << endl;
    cout << " F2 = " << F2_bil << " N" << endl;
    cout << " Massa = " << m_bil << " kg" << endl;
    cout << " Sudut = " << sudut_bil << " derajat" << endl;
    cout << endl;
    cout << "-Menggunakan Hukum Newton II" << endl;
    cout << " Rumus : Sigma F = m x a" << endl;
    cout << endl;
    cout << "-Hasil Perhitungan :" << endl;
    cout << " Percepatan = " << a_bil << " m/s^2" << endl;
	cout << endl;
	cout << "===================================" << endl;
    cout << "          PROGRAM SELESAI          " << endl;
    cout << "===================================" << endl;

    cin.get();
}