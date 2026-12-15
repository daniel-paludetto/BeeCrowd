#include <bits/stdc++.h>
 
using namespace std;

int calculaFatorial(int n){
    if(n == 0){
        return 1;
    }else{
        return n * calculaFatorial(n - 1);
    }
}



int main() {
 
    int n, r = 1;
    
    cin >> n;
  
    r = calculaFatorial(n); 
  
    cout << r << endl; 
    
    return 0;
}
