#include <iostream>

using namespace std;

int main(){
    int a[3][3];
    int temp = 0;
    for(int i = 0; i < 3; i++){
        for(int p = 0; p < 3; p++){
            cin >> temp;
            a[i][p] =  temp;
            temp = 0;
        }
    }

    for(int i = 0; i < 3; i++){
        int soma = 0;
        for(int p = 0; p < 3; p++){
            soma += a[p][i];
        }
        cout << "Coluna" << i << ": " << soma << endl;
    }
}