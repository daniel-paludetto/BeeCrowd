#include <bits/stdc++.h>

using namespace std;

//a maior que b
int calculaMdc(int a, int b) {
    int resto = a % b;
    
    if (resto == 0){
        return b; 
    }else{
        return calculaMdc(b, resto);
    }
}

int main(){
    int n, a, b;
    
    cin >> n;
    
    vector<int> vR(n);

    for(int i = 0; i < n; i ++){
        cin >> a >> b;
        
        if(a > b){
            vR[i] = calculaMdc(a, b);
        }else{
            vR[i] = calculaMdc(b, a);
        }
    }

    for(int i = 0; i < n; i ++){
        cout << vR[i] << endl;
    }
 
    return 0;
}
