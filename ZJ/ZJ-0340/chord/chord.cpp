#include <bits/stdc++.h>
using namespace std;
#define ll long long
int c, T; ll a, b, d, ans;
inline ll lcm(ll a, ll b){
    // cout << a << " " << b << " " << a*b/__gcd(a, b) << "\n";
    return (__int128)a*b/__gcd(a, b);
}
inline void slv(ll x){
    // if (lcm(a+x, b+x) < ans) cout << x << " " << a+x << " " << b+x << " " << lcm(a+x, b+x) << "\n";
    ans = min(ans, lcm(a+x, b+x));
}
signed main(){
    freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> c >> T; while (T--){
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (!(b%a)){ cout << b << "\n"; continue; }
        d = b-a, ans = lcm(a, b);
        // cout << d << "\n";
        for (ll i = 1; i*i <= d; i++){
            ll j = d/i; if (i*j != d) continue;
            slv(i); if (i >= a) slv(i-a);
            if (i == j) continue; 
            slv(j); if (j >= a) slv(j-a);
        } 
        for (ll i = (a+d-1)/d; i*(i+1)*d <= ans; i++)
            if (i*(i+1)*d < ans) ans = i*(i+1)*d;//, cout << i << " " << ans << "\n";
        cout << ans << "\n";
    }
    return 0;
}
// g++ -std=c++14 chord.cpp -o chord -O2
/*
0 1
900000001 999999991
*/