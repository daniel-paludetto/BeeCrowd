#include <bits/stdc++.h>

using namespace std;

int main(){
    
    double a, b, c;
    
    cin >> a >> b >> c;
    
    double x1, x2, delta, raiz;

    delta = (b * b) - (4 * a * c);
    
    if(a == 0 || delta < 0){
        cout << "Impossivel calcular" << endl;
    }else{
        raiz = sqrt(delta);
    
        x1 = (-b + raiz) / (2 * a);
        x2 = (-b - raiz) / (2 * a);
    
        //mto importante essa parte de definir as casas decimais
        //Ele acusa resposta errada inclusive
        cout << fixed << setprecision(5);
        cout << "R1 = " << x1 << endl;
        cout << "R2 = " << x2 << endl;
    }

    return 0;
}
