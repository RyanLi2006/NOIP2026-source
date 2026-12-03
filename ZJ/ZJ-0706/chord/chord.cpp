#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll gcd(ll a, ll b){
    if (!b) return a;
    return gcd(b, a % b);
}
ll lcm(ll a, ll b){
    return a / gcd(a, b) * b;
}

void solve(){
    ll a, b;
    cin >> a >> b;
    if (a == b){
        cout << a << "\n";
        return ;
    }
    if (a > b) swap(a, b);
    ll d = b - a;
    
    ll res = lcm(a, b);
    for (ll j = 1; j <= d / j; j ++ ){
        if (d % j == 0){
            {
                ll tmp = (a - 1) / j * j + j, x = tmp - a;
                res = min(res, lcm(a + x, b + x));
            }
            if (j != d / j){
                ll tmp = (a - 1) / (d / j) * (d / j) + (d / j), x = tmp - a;
                res = min(res, lcm(a + x, b + x));
            }
        }
    }
    cout << res << "\n";
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    int ___c, T; cin >> ___c >> T;
    while (T -- ) solve();
}