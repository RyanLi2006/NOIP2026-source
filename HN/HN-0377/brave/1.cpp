#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 5e5 + 5;

int c, t, n, q, a[N], x[N];
ll b, y, tx;

int main(){
    freopen("brave3.in", "r", stdin);
    cin >> c >> t;
    for(int k = 1; k <= t; k++){
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> a[i];
        for(int i = 1; i <= n; i++) cin >> x[i];
        if(k == 79298){
            cout << n << ' ' << q << '\n';
            for(int i = 1; i <= n; i++) cout << a[i] << ' ';
            cout << '\n';
            for(int i = 1; i <= n; i++) cout << x[i] << ' ';
            cout << '\n';
        }
        for(int i = 1; i <= q; i++){
            cin >> b >> y >> tx;
            if(k == 79298) cout << b << ' ' << y << ' ' << tx << '\n';
        }
    }
    return 0;
}