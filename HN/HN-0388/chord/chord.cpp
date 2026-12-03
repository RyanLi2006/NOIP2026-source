#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int c, t;

int gcd(int x, int y){
    return !y ? x : gcd(y, x % y);
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    cin >> c >> t;
    while(t--){
        int a, b; 
        cin >> a >> b;
        if(a > b){
            swap(a, b);
        }
        ll mn = LLONG_MAX;
        for(int i = 0; i <= b - a; ++i){
            mn = min(mn, 1ll * (a + i) / gcd(a + i, b + i) * (b + i));
        }
        cout << mn << '\n';
    }
    return 0;
}