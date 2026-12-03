#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 5005;
const ll mod = 1e9 + 7;

int d, T;

int n, a[N], b[N], c[N];

ll lg[N], ans, p;

void Dfs(int x) {
    if (x > n) {
        ll sum = 1;
        for (int i = 1; i <= n; i++) {
            c[i] = a[i];
            if (a[i] != 0 && b[i] == 0) {
                return;
            }
        }
        for (int ddd = n; ddd; ddd--) {
            for (int i = 1; i <= n; i++) {
                if (c[i] != b[i]) {
                    if (b[i] == 0) {
                       continue;
                    }
                    int o = b[i];
                    for (int j = i; j <= o; j++) {
                       c[j] = o;
                    }
                }
            }
            for (int i = n; i; i--) {
                if (c[i] != b[i]) {
                    if (b[i] == 0) {
                       continue;
                    }
                    int o = b[i];
                    for (int j = i; j >= o; j--) {
                       c[j] = o;
                    }
                }
            }
        }
        for (int i = 1; i <= n; i++) {
            if (c[i] != b[i]) {
                return;
            }
        }
        for (int i = 1; i <= n; i++) {
            sum *= lg[b[i]];
            sum %= mod;
        }
        ans += sum;
        ans %= mod;
        return;
    }
    for (int i = 0; i <= n; i++) {
        b[x] = i;
        Dfs(x + 1);
    }
}

void BL() {
    Dfs(1);
}

void solve() {
    cin >> n >> p;
    lg[0] = 1;
    ans = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        lg[i] = lg[i - 1] * p % mod;
        lg[i] %= mod;
    }
    if (d <= 2) {
        BL();
        cout << ans << "\n";
        return;
    }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> d >> T;
    for (int i = 1; i <= T; i++) {
        solve();
    }
    return 0;
}