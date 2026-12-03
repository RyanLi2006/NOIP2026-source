#include <bits/stdc++.h>
#define int long long
#define ll __int128
using namespace std;
const int maxn = 2e5 + 50;

int ID, T, a, b;

ll get(int d){
    int r = a % d, x = (d - r) % d;
    int A = a + x, B = b + x;
    ll res = (__int128)A / d * B;
    return res;
}

void solve(){
    cin >> a >> b;
    if(a == b) return cout << a << '\n', void();
    if(a > b) swap(a, b);
    int c = b - a;
    int ans = 1ll * a / __gcd(a, b) * b;
    for(int i = 1; i * i <= c; i++){
        if(c % i != 0) continue;
        ll tp1 = get(i);
        if(tp1 < ans) ans = tp1;
        ll tp2 = get(c / i);
        if(tp2 < ans) ans = tp2;
    }
    cout << ans << '\n';
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> ID >> T;
    while(T--) solve();
    return 0;
}