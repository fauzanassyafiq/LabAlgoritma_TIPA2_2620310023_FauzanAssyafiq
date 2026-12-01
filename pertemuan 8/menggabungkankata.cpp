#include<iostream>
#include<string.h>
using namespace std;

int main()
{
    char data[20] = "Teknik";
    strcat(data, "Informatika");

    cout << "Hasil penggabungan dari 2 kata menjadi : "<< data;
}