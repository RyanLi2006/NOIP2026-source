#include<bits/stdc++.h>
using namespace std;
using ll = long long;

#define sc if(DEBUG) cerr
const bool DEBUG = false;

const ll inf = 1ll << 60;

int a, b;

void solve() {
    cin >> a >> b;

    if(a == b) return cout << a << "\n", void();

    ll res = inf;
    int n = abs(a - b), mk;
    for(int k = 1; k * k <= n; ++k)
        if(n % k == 0) {
            int p = a / k + (a % k != 0), q = b / k + (b % k != 0);
            if((ll)p * q * k < res) res = (ll)p * q * k, mk = k;
            if(k * k != n) {
                int tk = n / k;
                p = a / tk + (a % tk != 0), q = b / tk + (b % tk != 0);
                if((ll)p * q * tk < res) res = (ll)p * q * tk, mk = tk;
            }
        }
    sc << mk << "\n";

    cout << res << "\n";
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(nullptr) -> sync_with_stdio(false);

    int c, T; cin >> c >> T;
    while(T--) solve();

    return 0;
}
