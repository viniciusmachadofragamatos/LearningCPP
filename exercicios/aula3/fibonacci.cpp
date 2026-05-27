#include <iostream> // Evite o bits/stdc++.h em códigos simples para carregar mais rápido

using namespace std;

int main() {
    int n;
    cin >> n;

    if (n == 0) {
        cout << "\n";
    } 
    else if (n == 1) {
        cout << "1\n";
    } 
    else if (n == 2) {
        cout << "1 1\n"; // Boa prática tratar o caso de n=2 isolado
    }
    else {
        int penultimo = 1, ultimo = 1;
        cout << "1 1 ";

        for (int i = 0; i < (n - 2); i++) {
            int proximo = penultimo + ultimo; // Calcula o novo número primeiro
            cout << proximo << " ";

            // Agora sim, atualiza as posições para o próximo passo
            penultimo = ultimo;
            ultimo = proximo;
        }
        cout << "\n";
    }

    return 0;
}