#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
 
    int n, total = 0;
    int t, v;
    
    cin >> n;
    
    for(int i = 0; i < n; i ++){
        cin >> t >> v;
        
        total += t * v;
    }
 
    cout << total << endl;
 
    return 0;
}
