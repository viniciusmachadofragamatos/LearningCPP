#include <iostream>

using namespace std;

int main(){
    int P, R;
    char answer;
    cin >> P >> R;

    if(P == 0){
        answer = 'C';
    } else{ 
        if(R == 0){
            answer = 'B';
        } else {
            answer = 'A';
        }
    }

    cout << answer << endl;
}