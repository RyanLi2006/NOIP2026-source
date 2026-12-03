#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c, t;
ll a, b;
ll gcd(ll a, ll b){
    if(a % b == 0)return b;
    return gcd(b, a % b);
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a > b)swap(a, b);
        if(a == b || b % a == 0){
            cout << b << '\n';
            continue;
        }
        else if(b - a == 1){
            cout << a * b << '\n';
            continue;
        }
        ll tmp = gcd(a, b);
        ll mi = 1e18;
        for(ll i = 0; i <= a;i += tmp){
            ll p = gcd(a + i, b + i);
            ll xmi = (a + i) * ((b + i) / p);
            mi = min(mi, xmi);
        }
        if(b >= 2 * a){
            tmp = b / a;
            for(ll i = tmp; i > 0;i--){
                ll m = b - i * a;
                if(m % (i - 1) == 0){
                    mi = min(mi, b + m / (i - 1));
                    break;
                }
            }
        }
        cout << mi << '\n';
    }
    return 0;
}
