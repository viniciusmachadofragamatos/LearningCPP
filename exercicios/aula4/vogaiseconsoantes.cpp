#include <iostream>
#include <string>

using namespace std;

int main(){
    string nome;
    string consoante = "";
    string vogais = "";

    char a[5] = {'a', 'e', 'i', 'o', 'u'};
    
    cin >> nome;
    
    for(int i = 0; i < nome.size(); i++){
        bool ehVogal = false; // Criamos um sinalizador (flag)

        for(int p = 0; p < 5; p++){
            if(nome[i] == a[p]){
                vogais += nome[i];
                ehVogal = true;
                break;
            }
        }
        if(!ehVogal){
            consoante += nome[i];
        }
    } 
    cout << "Vogais: " << vogais << endl;
    cout << "Consoantes: " << consoante << endl; 
    return 0;
}
