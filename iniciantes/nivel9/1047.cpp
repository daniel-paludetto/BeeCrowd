#include <bits/stdc++.h>

using namespace std;
 
int main(){

    int h1, m1, h2, m2;
    
    cin >> h1 >> m1 >> h2 >> m2;
    
    int inicio = h1 * 60 + m1;
    int fim = h2 * 60 + m2;
    int duracao = fim - inicio;

    if(duracao <= 0){
        duracao += 24 * 60; 
    }

    cout << "O JOGO DUROU " << duracao / 60 << " HORA(S) E " << duracao % 60 << " MINUTO(S)" << endl;
    return 0;
}
