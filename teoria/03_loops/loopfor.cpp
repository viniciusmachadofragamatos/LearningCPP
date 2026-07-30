#include <iostream>

using namespace std;

int main(){
/*
    for(inicialização; condição; atualização){
        // código executado enquanto a condição é verdadeira
    }
Ele acaba sendo o loop principal, pois essas três características são usuais em quase todo loop. Porém, lembre-se que é possível fazer qualquer loop somente com o while, ou somente com o for, a questão é que em alguns casos é mais confortável usar um, ou outro.
*/
/*Quando o comando break é encontrado dentro de um loop, ele interrompe imediatamente a execução desse loop e o programa continua a partir do próximo comando após o loop.*/
for (int i = 0; i < 10; i++) {
    if (i == 5) {
      break;
    }
    cout << i << " ";
  }
  // SAÍDA: 0 1 2 3 4
  for (int i = 0; i < 10; ++i) {
        if (i == 5) {
            continue; // pula a iteração quando i é igual a 5
        }
        cout << i << " ";
    }
    // Saída: 0 1 2 3 4 6 7 8 9
}