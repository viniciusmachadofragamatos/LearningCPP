#include <iostream>
#include <string>

using namespace std;

int main(){
    //para declarar uma string:
    //string nome;
    //ou
    //string nome = "frase";
    string om = "olá";

    //voce pode dar cin em strings!(sem espaços)
    string nome;
    cin >> nome;
    return 0;
    // É possível concatenar strings (juntar elas) usando o operador da soma (+)
    // Não pode juntar dois valores entre aspas diretamente
    // string om = "Ola " + "mundo!"; <- Retorna erro
    om += "mundo!"; // Funciona!
    
    // Você pode concatenar duas variáveis também
    string sobrenome = "Dantas";
    nome += " " + sobrenome; // nome vira: Enzo Dantas
    
    // Você pode descobrir o tamanho de uma string usando a função .size()
    cout << nome.size() << "\n"; // SAÍDA: 11
    
    // Da mesma forma que você acessa as posições nos vetores, você também pode nas strings (o tipo é char)
    cout << nome[2] << "\n"; // SAÍDA: z
    
    // Por fim, é possível imprimir strings da mesma forma que você imprime qualquer outra variável
    cout << om << "\n"; // SAÍDA: Ola mundo!
}