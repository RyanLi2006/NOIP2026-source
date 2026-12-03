#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int c, T;
ll a, b;
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> T;
    while(T--){
        cin >> a >> b;
        if(a < b) swap(a, b);
        if(c <= 15){
            ll ans = LLONG_MAX;
            for(ll k = 0; k <= a - b; k++){
                ans = min(ans, (a + k) / __gcd(a + k, b + k) * (b + k));
            }
            cout << ans << '\n';
        }else{
            // a > b
            ll diff = a - b, gcdab = __gcd(a, b);
            if(gcdab == b) cout << a << '\n';
            else{
                ll ans = a * b / gcdab;
                for(ll i = 1; i * i <= diff; i++){
                    if(diff % i == 0){
                        ll k1 = diff / i - b, k2 = diff / (diff / i) - b;
                        if(k1 >= 0) ans = min(ans, (a + k1) / __gcd(a + k1, b + k1) * (b + k1) );
                        if(k2 >= 0) ans = min(ans, (a + k2) / __gcd(a + k2, b + k2) * (b + k2) );
                    }
                }
                cout << ans << '\n';
            }
        }
        
    }
    return 0;
}