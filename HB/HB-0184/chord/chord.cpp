#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll lcm(ll a, ll b){
    return a * b / __gcd(a, b);
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c, T;
    cin >> c >> T;
    while(T--){
        ll a, b;
        cin >> a >> b;
        if(a == b){
            cout << a << '\n';
            continue;
        }
        if(a < b) swap(a, b);
        if(a % b == 0){
            cout << a << '\n';
            continue;
        }
        if(a - b == 1){
            cout << a * b << '\n';
            continue;
        }
        if(c == 16 || c == 17 || c == 18){
            ll del = a - b;
            ll t1 = (b + del - 1) / del;
            del *= t1;
            cout << lcm(a - b + del, del) << '\n';
            continue;
        }
        ll x = 1;
        ll ans = LLONG_MAX;
        while(x <= 500000){
            ans = min(ans, lcm(a + x, b + x));
            ++x;
        }
        cout << ans << '\n';
    }
    return 0;
}