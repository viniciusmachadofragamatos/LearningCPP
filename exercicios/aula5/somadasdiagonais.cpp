#include <iostream>

using namespace std;

int main(){
    int a[3][3];
    int diagonalprincipal = 0;
    int diagonalsecundaria = 0;
    for(int i = 0; i< 3; i++){

        for(int j = 0; j < 3; j++){
            cin >> a[i][j];
            if(i == j){
                diagonalprincipal += a[i][j];
            }
            if(i + j == 3-1){
                diagonalsecundaria += a[i][j];
            }
        }
    }
    cout << "Diagonal principal: " << diagonalprincipal << endl;
    cout << "Diagonal secundaria: " << diagonalsecundaria << endl;
}