#include <iostream>

using namespace std;

int main() {
    // Otimização de leitura da OBI
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Como o tamanho máximo da parede é 50, criamos um vetor de tamanho 51.
    // USAMOS 'long long' porque o 50º número de Fibonacci é GIGANTE 
    // e não cabe dentro de um 'int' comum (ia estourar a memória do número).
    long long fib[51];

    // Casos base que o enunciado já nos deu
    fib[1] = 1; // Parede de tamanho 1
    fib[2] = 2; // Parede de tamanho 2

    // Preenche o resto do vetor somando os dois anteriores (calcula tudo instantaneamente)
    for (int i = 3; i <= 50; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }

    int n;
    // O loop continua lendo até que o número digitado seja 0
    while (cin >> n && n != 0) {
        // Como já calculamos tudo antes, basta dar a resposta direto do vetor!
        cout << fib[n] << "\n";
    }

    return 0;
}