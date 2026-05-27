#include <iostream>

using namespace std;

int main() {
    int numero = 10;
    
    // Declarando o ponteiro (usa o *) e guardando o endereço de 'numero' (usa o &)
    int* ponteiro = &numero; 

    cout << "Valor de numero: " << numero << endl;       // 10
    cout << "Endereco de numero: " << &numero << endl;   // 0x... (um codigo esquisito)
    cout << "O ponteiro guarda: " << ponteiro << endl;    // O mesmo 0x...
    
    // O grande truque: usar o * no ponteiro acessa o valor da variavel original
    cout << "Valor apontado: " << *ponteiro << endl;     // 10

    // Se eu mudar o valor usando o ponteiro, altera a variavel original!
    *ponteiro = 25; 
    
    cout << "Novo valor de numero: " << numero << endl;   // Mudou para 25!

    return 0;
}