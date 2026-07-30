#include <cstdio> // scanf e printf
	
int max(int a, int b){ // declaro a função do tipo int de nome max, que recebe dois inteiros como parâmetros: "a" e "b"
	
	if(a>b) return a; // se (a>b) a função deve retornar o valor de "a"
	
	// se a função chegou aqui e ainda não fechou, então não retornou ainda porque "a" não é maior que "b",
	return b; // logo b>=a e devemos retornar o valor de b
}
int modulo(int x){
    if(x > 0) return x;
    return -x;
}
	
int main(){
	
	int n, m, a; // declaro as variáveis "n" e "m", os dois números a serem comparados
	
	scanf("%d %d %d", &n, &m, &a); // leio os valores de "n" e "m" na tela
	
	printf("%d", max(n, m)); // imprimo o valor retornado pela função max quando os parâmetros são "n" e "m"
	printf("%d", modulo(a));
	return 0;
}