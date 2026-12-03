#include<bits/stdc++.h>
#define __low lower_bound
#define pb push_back
using namespace std;
typedef long long ll;

int main(){
    freopen("chord.in", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    srand(time(0));

    int T = rand()%5+1;
    cout << "0 " << T << "\n";
    while(T--){
        int a = rand() % 10000 + 1, b = rand() % 10000 + 1;
        cout << a << " " << b << "\n";
    }

    return 0;
}