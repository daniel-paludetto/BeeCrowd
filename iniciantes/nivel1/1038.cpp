#include <bits/stdc++.h>

using namespace std;

int main(){
    
    int i, qnt;
    double total = 0;
    
    cin >> i >> qnt;
    
    switch(i){
        case 1:
            total = 4 * qnt;
            break;
        case 2:
            total = 4.5 * qnt;
            break;
        case 3:
            total = 5 * qnt;
            break;
        case 4:
            total = 2 * qnt;
            break;
        case 5:
            total = 1.5 * qnt;
            break;
    }

    cout << fixed << setprecision(2);
    cout << "Total: R$ " << total << endl;

    return 0;
}
