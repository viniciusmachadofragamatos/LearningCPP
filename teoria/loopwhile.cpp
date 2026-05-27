#include <iostream>

using namespace std;
/*
O while se traduz para enquanto, e diferente do if (se) é possível perceber pelo nome que ele é usado para um código ser repetido várias vezes. A sua estrutura básica é:
while (condição) {
  // código a ser executado enquanto a condição é verdadeira
}

Cada repetição é chamada de iteração
*/

/*
O loop for serve para deixar o código mais conciso em alguns casos específicos, como percorrer estruturas de dados (que iremos falar na próxima aula),  e também códigos  onde uma inicialização é necessária (como uma variável auxiliar), juntamente da condição e atualização, tudo em uma única linha. Essa é sua estrutura básica:
for(inicialização; condição; atualização){
  // código executado enquanto a condição é verdadeira
}
*/
int main() {
    int numero;
    int soma = 0;

    cout << "Digite os números para somar (insira 0 para parar):\n";

    cout << "Insira um número: ";
    cin >> numero;

    while (numero != 0) {
        soma += numero;
        cout << "Insira um número: ";
        cin >> numero;
    }

    cout << "A soma dos números inseridos é: " << soma << "\n";
}