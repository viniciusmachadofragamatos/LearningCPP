#include <iostream>

using namespace std;

int main() {
    int N;
    cin >> N;

    // O fatorial de 0 e de 1 é sempre 1
    if (N == 0 || N == 1) {
        cout << 1 << endl;
    } 
    else {
        long long fatorial = 1; // Usamos 'long long' porque o fatorial cresce muito rápido!
        
        // O loop multiplica o 'fatorial' por 2, depois por 3, depois por 4... até chegar em N
        for (int i = 2; i <= N; i++) {
            fatorial = fatorial * i; // Ou simplesmente: fatorial *= i;
        }
        
        cout << fatorial << endl;
    }

    return 0;
}