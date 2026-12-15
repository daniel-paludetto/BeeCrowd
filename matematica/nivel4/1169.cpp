#include <bits/stdc++.h>

using namespace std;
 

unsigned long long converteGraoKg(unsigned long long qnt){
    return qnt / 12000;
}
 
//tem que fazer assim pq se usa int estoura 
//se usa pow, tbm estoura
unsigned long long somatorio(int a){
    unsigned long long total = 0;
    unsigned long long grao = 1;
    
    for(int i = 0; i < a; i ++){
        total += grao;
        
        if(i < a - 1){
            grao *= 2;
        }
    }
    
    return total;   
}
 
int main() {
    int n, a;
    
    cin >> n;
 
    for(int i = 0; i < n; i++){
        cin >> a;
        
        unsigned long long aux = somatorio(a);
        unsigned long long kg = converteGraoKg(aux);
        
        cout << kg << " kg" << endl;
    }
    
    return 0;
}
