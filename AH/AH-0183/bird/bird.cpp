#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5010;
const ll mod = 1e9 + 7;
int C, T;
int n, a[N], b[N];
ll p, ans;

ll qpow(ll b) {
    ll a = p, res = 1;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

void work(int id) {
    if (id > n) {
        if (p == 1) {
            ans++;
            return;
        }
        ll res = 0;
        for (int i=1; i<=n; i++) {
            res += b[i];
        }
        ans = (ans + qpow(res)) % mod;
        return;
    }
    ll s = 1;
    if (b[id-1] == 0) s = id;
    for (int i=1; i<id; i++) {
        if (b[i] == id) {
            s = id;
            break;
        }
    }
    bool flag = false;
    if (b[id-1] != id) {
        b[id] = a[id];
        work(id+1);
        flag = true;
    }
    for (int i=s; i<=n; i++) {
        if (flag && i == a[id]) continue;
        b[id] = i;
        work(id+1);
    }

}

void solve() {
    ans = 0;
    cin >> n >> p;

    for (int i=1; i<=n; i++) cin >> a[i];

    work(1);

    cout << ans << "\n";
}

int main() {

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    cin >> C >> T;

    while (T--) solve();

    return 0;
}
