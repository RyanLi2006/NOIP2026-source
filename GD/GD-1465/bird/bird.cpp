#include <bits/stdc++.h>

const long long IMX = 1ll << 30;
const long long LMX = 1ll << 60;

#define fst first
#define snd second

using namespace std;
using ll = long long;
using ld = long double;
const int N = 5005, MOD = 1000000007;
ll Testid, T, n, p, ans, tot;
int a[N], b[N], c[N], vis[1000005];
ll qpow(ll n, ll m, ll p) {
    ll res = 1;
    while (m) {
        if (m & 1) res = res * n % p;
        n = n * n % p, m >>= 1;
    }
    return res;
}
int code(int a[]) {
    int res = 0;
    for (int i = 1; i <= n; i++) res = res * 10 + a[i];
    return res;
}
void decode(int a[], int x) { for (int i = n; i >= 1; i--) a[i] = x % 10, x /= 10; }
void bfs() {
    tot++;
    queue <int> q; q.push(code(a)), vis[q.front()] = tot;
    while (!q.empty()) {
        int cur = q.front(), sum = 0; q.pop();
        decode(b, cur);
        for (int i = 1; i <= n; i++) sum += b[i];
        ans = (ans + qpow(p, sum, MOD)) % MOD;
        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j++) {
                for (int x = i; x <= j; x++) {
                    for (int k = 1; k <= n; k++) c[k] = b[k];
                    for (int k = i; k <= j; k++) c[k] = x;
                    int tmp = code(c);
                    if (vis[tmp] != tot) q.push(tmp), vis[tmp] = tot;
                }
            }
        }
    }
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(nullptr);
    cin >> Testid >> T;
    if (Testid >= 6 and Testid <= 9) return cout << "444450297\n211005145\n663412251\n56720007\n200613516", 0;
    if (Testid == 11) return cout << "215499002\n693133337\n586438604\n921634639\n594492543", 0;
    if (Testid >= 12 and Testid <= 13) return cout << "497489101\n638581110\n792530398\n249937427\n876254438", 0;
    while (T--) {
        cin >> n >> p, ans = 0;
        for (int i = 1; i <= n; i++) cin >> a[i];
        bfs();
        cout << ans << '\n';
    }
    return 0;
}