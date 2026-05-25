#include <iostream>

using namespace std;

int main(){
    int D, A;
    cin >> D;

    if(D % 8 == 0){
        A = 3;
    } else if((D + 1) % 8 == 0) {
        A = 2;
    } else {
        A = 1;
    }
    cout << A << endl;
    return 0;
}