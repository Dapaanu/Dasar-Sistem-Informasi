#include <iostream>
using namespace std;

// untuk pull request

int main()
{
    // ===== Soal 1: Deret bilangan ganjil =====
    cout << "Deret bilangan ganjil dengan for:\n";
    for (int i = 1; i <= 100; i += 2)
    {
        cout << i << " ";
    }
    cout << "\n\n";

    cout << "Deret bilangan ganjil dengan while:\n";
    int i = 1;
    while (i <= 100)
    {
        cout << i << " ";
        i += 2;
    }
    cout << "\n\n";

    cout << "Deret bilangan ganjil dengan do...while:\n";
    i = 1;
    do
    {
        cout << i << " ";
        i += 2;
    } while (i <= 100);
    cout << "\n\n";

    // ===== Soal 2: Pola segitiga bintang =====
    cout << "Pola segitiga bintang:\n";
    int n = 5; // jumlah baris
    for (int baris = 1; baris <= n; baris++)
    {
        for (int kolom = 1; kolom <= baris; kolom++)
        {
            cout << "* ";
        }
        cout << endl;
    }

    return 0;
}