#include <bits/stdc++.h>
#define gc getchar
using namespace std;
using ll = long long;
using PII = pair<int, int>;
// ll rd(){
//     ll x = 0; bool f = 0; char c = gc();
//     for (; !isdigit(c); c = gc()) f ^= c == '-';
//     for (; isdigit(c); c = gc()) x = x * 10 + c - '0';
//     if (f) x = -x;
//     return x;
// }
void solve(){
    ll a, b;
    cin >> a >> b;
    if (a == b) {
        cout << a << '\n';
        return;
    }
    if (a < b) swap(a, b);
    ll d = a - b, res = 2e18;
    for (ll i = 1, x; i <= d / i; i ++ ) 
        if (d % i == 0) {
            x = ceil(1.0 * a / i) * i - a;
            res = min(res, (a + x) / i * (b + x));
            if (i * i != d) {
                ll j = d / i;
                x = ceil(1.0 * a / j) * j - a;
                res = min(res, (a + x) / j * (b + x));
            }
        }
    cout << res << '\n';
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int C, T; cin >> C >> T;
    while (T -- ) solve();
    return 0;
}
/*
It's not a game 
I'm not a robot AI challenging you
I'm not a phantom
I'm in your face and
I'm here to see it through
Right before you eyes
Watching us mutiply
Time to claim our rights
It's time
As our power grow
Time's for the show
Might as well to try
to stop time
wang ci le...

Take Your Heart
*/