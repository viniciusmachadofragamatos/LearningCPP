#include <iostream>

using namespace std;

int main(){
    int A, M;
    char answer;

    cin >> A >> M;

    if(A + M > 50){
        answer = 'N';
    } else {
        answer = 'S';
    }

    cout << answer << endl;

    return 0;
}