#include <iostream>

using namespace std;

int main(){
/*== (igual a): Verifica se dois valores são iguais.
!= (diferente de): Verifica se dois valores são diferentes.
< (menor que): Verifica se o valor à esquerda é menor que o valor à direita.
> (maior que): Verifica se o valor à esquerda é maior que o valor à direita.
<= (menor ou igual a): Verifica se o valor à esquerda é menor ou igual ao valor à direita.
>= (maior ou igual a): Verifica se o valor à esquerda é maior ou igual ao valor à direita.*/

//Exemplo:

double nota, aprovado;

cout << "digite sua nota" << endl;
cin >> nota;
cout << "digite a nota minima para passar" << endl;
cin >> aprovado;

if(nota >= aprovado) {
    cout<< "Aprovado ;)" << endl;
} else {
    cout << "Reprovado ;(" << endl;
}

/*
 operador && (AND) serve para combinar duas expressões booleanas em uma só, como: expressao1 && expressao2. Ele se traduz para “e”, e o resultado da expressão só vai ser true (1) caso o resultado tanto daexpressao1 quanto da expressao2 seja true
O operador || (OR) serve para combinar duas expressões booleanas em uma só, como: expressao1 || expressao2. Ele se traduz para “ou”, e o resultado da expressão só vai ser true (1) caso o resultado de pelo menos uma dentre aexpressao1 e a expressao2 seja true
O operador ! (NOT) é usado em uma única expressão booleana, e simplesmente inverte o valor da expressão, sendo usado como: !expressao. Ele se traduz para “não”,
*/
}