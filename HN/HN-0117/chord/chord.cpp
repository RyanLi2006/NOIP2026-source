#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c, test, a, b;
int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> test;
    while(test--){
        cin >> a >> b;
        if(a < b) swap(a, b);
        ll tmp = a - b, ans = 4e18;
        if(!tmp) ans = a;
        for(ll i = 1; i * i <= tmp; i++){
            if(tmp % i) continue;
            ll d = i;
            ll x = (d - b % d) % d;
            ans = min(ans, (a + x) * (b + x) / d);
            d = (tmp / i);
            x = (d - b % d) % d;
            ans = min(ans, (a + x) * (b + x) / d);
        }
        cout << ans << "\n";
    }
    return 0;
}