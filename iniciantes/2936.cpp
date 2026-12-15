#include <bits/stdc++.h>

using namespace std;

#define CHICA 225 
#define CURU 300 
#define BOITA 1500 
#define BOTO 600
#define MARI 1000
#define IARA 150 
 
int main() {
 
    int cu, boi, bt, m, i;
    
    cin >> cu >> boi >> bt >> m >> i;
    
    int total = 0;
    
    total += CHICA;
    total += cu * CURU;
    total += BOITA * boi;
    total += BOTO * bt;
    total += MARI * m;
    total += IARA * i;
    
    cout << total << endl;
    
    return 0;
}
