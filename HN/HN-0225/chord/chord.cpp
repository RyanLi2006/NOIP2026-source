#include<bits/stdc++.h>
#define ll long long
using namespace std;

int c, t;
ll a, b;

ll __gcd(ll a, ll b){
    if (a % b){
        return __gcd(b, a % b);
    }
    return b;
}

ll __lcm(ll a, ll b){
    return (a * b) / __gcd(b, a);
}

void solve(){
    ll m = __lcm(a, b), ans = m;
    while (a <= m && b <= m){
        a++;
        b++;
        ans = min(ans, __lcm(a, b));
    }
    cout << ans << '\n';
}

void add(){
    ll ans = __lcm(a, b);
    for (ll tt = 1; tt <= b - a; tt++){
        for (ll n = b - a + 1; n <= (b - a + 1) * 2; n++){
            if (n * (b - a) > tt * b && (n * (b - a) - tt * b) % tt == 0){
                ll x = (n * (b - a) - tt * b) / tt;
                // cout << t * (b + x) * (a + x) / (b - a) << '\n';
                ans = min(ans, t * (b + x) * (a + x) / (b - a));
            }
        }
    }
    cout << ans << '\n';
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> c >> t;
    while (t--){
        cin >> a >> b;
        if (a > b){
            swap(a, b);
        }
        if (b - a <= 10000){
            add();
            continue;
        }
        if (b - a == 1){
            cout << a * b << '\n';
            continue;
        }
        solve();

    }

    return 0;
} 