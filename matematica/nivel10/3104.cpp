#include <bits/stdc++.h>

using namespace std;
 
/**
 * A dificuldade desse está nos números extremamente grandes.
 * Tem que fazer essa conversão de string para número.
 *
*/

long long calcularResto(string& s, long long b){
    unsigned long long resto = 0;
    
    for(char c : s){
        resto = (resto * 10 + (c - '0')) % b;
    }
    
    return resto;
} 
 
int main() {
 
    string a;
    unsigned long long b;
    unsigned long long resto = 0;
    
    cin >> a >> b;
    
    resto = calcularResto(a, b);
    
    cout << resto << endl;
    
    return 0;
}
