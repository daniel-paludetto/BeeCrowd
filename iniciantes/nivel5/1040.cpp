#include <bits/stdc++.h>

using namespace std;

int main(){
    
    cout << fixed << setprecision(1);
    
    double n1, n2, n3, n4, extra;
    
    cin >> n1 >> n2 >> n3 >> n4;
    
    double media = 0, final = 0;
    media = (n1*2 + n2*3 + n3*4 + n4) / 10.0;
    
    cout << "Media: " << media << endl;
    if(media >= 7.0){
        cout << "Aluno aprovado." << endl;
    }else if(media >= 5.0){
        cout << "Aluno em exame." << endl;
        
        cin >> extra;
        cout << "Nota do exame: " << extra << endl;
        
        double final = (media + extra) / 2.0;
        
        if(final >= 5.0){
            cout << "Aluno aprovado." << endl;
        } else {
            cout << "Aluno reprovado." << endl;
        }
        
        cout << "Media final: " << final << endl;
    } else {
        cout << "Aluno reprovado." << endl;
    }
    
    return 0;
}
