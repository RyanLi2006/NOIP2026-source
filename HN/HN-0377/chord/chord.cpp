#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const ll INF = 1e18;

int c, t;
ll a, b, m, ans;

ll gcd(ll x, ll y){
    return !y ? x : gcd(y, x % y);
}

ll lcm(ll x, ll y){
    return x / gcd(x, y) * y;
}

void work(ll p){
    ll x = (a + p - 1) / p * p, y = (b + p - 1) / p * p;
    ans = min(ans, lcm(x, y));
}

void solve(){
    cin >> a >> b, ans = INF;
    if(a == b){
        cout << a << '\n';
        return ;
    }
    if(a > b) swap(a, b);
    m = b - a;
    for(ll i = 1; i * i <= m; i++) if(m % i == 0) work(i), work(m / i);
    cout << ans << '\n';
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t--) solve();
    return 0;
}

/*

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


*/