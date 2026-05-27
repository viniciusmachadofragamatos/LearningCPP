#include <iostream>

using namespace std;

int main(){
    int X, accessday;
    int countday = 0;
    cin >> X;
    int estoque = 0;
    for(int i = 0; i < X; i++){
        cin >> accessday;
        estoque += accessday;
        accessday = 0;
        countday = countday + 1;
        if(estoque >= 1000000){
            cout << countday << endl;
            break;
        }
    }

    return 0;
}
