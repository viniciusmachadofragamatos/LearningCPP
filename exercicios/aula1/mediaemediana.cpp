#include <iostream>

using namespace std;


int main() {
    int A, B, C, novomaior, mediana;

    cin >> A >> B;

    if(A > B) {
        novomaior = A;
        mediana = B;
    } else {
        novomaior = B;
        mediana = A;
    }

    C = (2 * mediana) - (novomaior);
    cout << C << endl;
}