#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
 
    int n;
    
    cin >> n;
    
    for(int i = 1; i <= n; i  ++){
        int a = i * i;
        int b =  i * i * i;
        cout << i << " " << a << " " << b << endl;
    }
    
    
    return 0;
}
