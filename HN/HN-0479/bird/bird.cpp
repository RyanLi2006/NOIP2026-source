#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 5005, Mod = 1e9 + 7;
int test, n, p, a[N], b[N], ans, sum;

int qpow(int x, int y) {
    int base = x, res = 1;
    while (y) {
        if (y & 1) {
            res = res * base % Mod;
        }
        base = base * base % Mod;
        y >>= 1;
    }
    return res;
}

void dfs(int x) {
    if (x > n) {
        ans = (ans + qpow(p, sum)) % Mod;
        return ;
    }
    b[x] = x;
    sum += x;
    dfs(x + 1);
    b[x] = 0;
    sum -= x;
    if (a[x] == 0) {
        b[x] = 0;
        dfs(x + 1);
    }
    for (int i = b[x - 1]; i <= n; i++) {
        if (i == x || i == 0) continue;
        b[x] = i;
        sum += i;
        dfs(x + 1);
        b[x] = 0;
        sum -= i;
    }
}

void solve() {
    ans = 0;
    cin >> n >> p;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    dfs(1);
    cout << ans << endl;
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int T = 1;
    cin >> test >> T;
    while (T--) {
        solve();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
