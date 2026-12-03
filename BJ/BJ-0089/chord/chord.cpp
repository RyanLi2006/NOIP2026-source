#include<bits/stdc++.h>
#define fo(i, l, r) for(int i = (l); i <= (r); ++i)
using namespace std;
typedef long long ll;
int c, T, a, b;
ll lcm(ll a, ll b){return a / __gcd(a, b) * b;}
ll calc(ll d){
    ll x = ((-a) % d + d) % d;
    if((b + x) % d != 0) return LLONG_MAX;
    return lcm(a + x, b + x);
}
signed main(){
    freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> c >> T; while(T--){
        cin >> a >> b;
        if(a == b){
            cout << a << '\n';
            continue;
        }
        if(a < b) swap(a, b);
        ll ans = lcm(a, b);
        for(int d = 1; d * d <= a - b; ++d){
            if((a - b) % d == 0){
                ans = min(ans, calc(d));
                ans = min(ans, calc((a - b) / d));
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
// g++ chord.cpp -o chord -O2 -std=c++14 -static -Wall -Wextra