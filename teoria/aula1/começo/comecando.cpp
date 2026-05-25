#include <iostream>

using namespace std;

int main(){
  // Para declarar uma variável usamos
  // tipo nome;
  // ou
  // tipo nome = valor;
  cout << "Olá Noic" << endl;
  int idade = 33;
  bool vivo = true;
  char letra_favorita = 'K';
  double dolar = 1.5;
  // Para atualizar o valor de uma varíavel usamos:
  // nome = valor;
  // As variáveis funcionam exatamente como o valor que representam, ou seja, podem ser ultilizadas em operações,
  // serem imprimidas, designadas como o valor de outra, etc.
  // Ex.:
  cout << "Vinicius machado morreu" << endl;
  idade = idade + 12;
  cout << dolar - 0.5 << endl;
  // A operação no cout acima não atualiza o valor da variável, pois não usamos nenhum símbolo de =
  cout << dolar << endl;
  cout << "Minha letra favorita é:" << letra_favorita << endl;
  
  
  
  // Ex.: Dado quantos anos de trabalho e o salário total retorne quanto ele fez por ano
  // Exemplo de entrada: 5 20.5
  // Exemplo de saída: 4.1

  int anos_de_trabalho;
  double saldo_bancario;
  // o cin funciona assim:
  // cin >> variavel1 >> variavel2 >> ... >> variaveln;
  // Ele recebe todos os valores em ordem, automaticamente pula linhas, espaços, etc,
  // chegando direto no valor desejado
  cin >> anos_de_trabalho >> saldo_bancario;
  cout << saldo_bancario / anos_de_trabalho  << endl;
  return 0;
}