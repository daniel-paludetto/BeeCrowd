#include <bits/stdc++.h>

using namespace std;

int main(){
    
    int cont = 1, n;
    int anterior, atual;
    
    cin >> n;
    
    cin >> anterior;
    for(int i = 0; i < n; i ++){
        cin >> atual;
        
        if(atual != anterior){
            cont ++;
        }
        
        anterior = atual;
    }
    
    cout << cont << endl;

    
    return 0;
}
