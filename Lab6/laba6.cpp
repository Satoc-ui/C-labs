#include <iostream>
#include <cstdio>
#include <cstring>
#include <cstdlib>
#include <cctype>


using namespace std;

int main()
{
    int mass[100],id=0;
    char str[100];
    cout << "Vvedite strocu : ";
    gets_s(str, 100);
    char* cont=NULL;
    char* num = strtok_s(str, " ", &cont);
    while (num != NULL) {
        mass[id] = atoi(num);
        id++;
        num = strtok_s(NULL, " ", &cont);
    }
    for (int box,i = 0;i < id;i++) {
        for (int j = i+1;j < id;j++) {
            if (mass[i] > mass[j])
            {
                box = mass[i];
                mass[i] = mass[j];
                mass[j] = box;
            }
        }
    }
    cout << "Otvet : ";
    for (int i = 0;i < id;i++) {
        cout << mass[i] << " ";
    }
}

