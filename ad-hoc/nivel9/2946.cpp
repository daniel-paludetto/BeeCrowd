#include <bits/stdc++.h>
 
using namespace std;

bool ehDivisivel(string& s, int divisor) {
    int resto = 0;
    
    for (int i = 0; i < s.size(); i++) {
        int bit = s[i] - '0'; 
        resto = (resto * 2 + bit) % divisor;
    }
    
    return resto == 0;
}
 
int main() {
    string nBin;
    int nQnt;
    vector<int> v;
    
    cin >> nBin >> nQnt;
    
    int a;
    for (int i = 0; i < nQnt; i++) {
        cin >> a;
        
        if (ehDivisivel(nBin, a)) {
            v.push_back(a);
        }
    }
    
    if (v.empty()) {
        cout << "Nenhum" << endl;
        return 0;
    }
    
    sort(v.begin(), v.end());
    
    for (int i = 0; i < v.size(); i++) {
        if (i > 0) cout << " "; 
        cout << v[i];
    }
    cout << endl;
    
    return 0;
}
