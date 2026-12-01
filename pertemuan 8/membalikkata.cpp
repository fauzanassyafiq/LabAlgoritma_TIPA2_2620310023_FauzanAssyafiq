#include<iostream>
#include<string.h>
using namespace std;

int main()
{
    char data[100] = "KAMPUS UNGU INSTITUT BISNIS DAN INFORMATIKA KESATUAN";

    cout<< "Kata dari " << data <<" dibalik menjadi "<<endl;
    cout << strlwr(strrev(data));
}