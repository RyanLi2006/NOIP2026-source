#include<bits/stdc++.h>
#define int long long
#define rep(i, r) for (int i = 1; i <= r; i++)
#define Rep(i, l, r) for (int i = l; i <= r; i++)
#define lep(i, r) for (int i = r; i; i--)
#define Lep(i, l, r) for (int i = r; i >= l; i--)
using namespace std;
const int N = 5005, P = 1e9 + 7;
int n, p, a[N], b[N], c[N], ans;
int ksm(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = res * a % P;
        a = a * a % P;
        b >>= 1;
    }
    return res;
}
int calc1(int*a) {
    int res = 0;
    rep(i, n) res = res * (n + 1) + a[i];
    return res;
}
void calc2(int*a, int r) {
    rep(i, n) {
        a[n - i + 1] = r % (n + 1);
        r /= n + 1;
    }
}
int calc3(int*a) {
    int res = 0;
    rep(i, n) res += a[i];
    return ksm(p, res);
}
// 8 pts
void sol1() {
    unordered_set<int> s;
    s.insert(calc1(a));
    queue<int> q;
    q.push(calc1(a));
    ans = calc3(a);
    while (q.size()) {
        int k = q.front(); q.pop();
        calc2(b, k);
        rep(i, n) {
            rep(j, n) c[j] = b[j];
            lep(j, i) {
                c[j] = i;
                Rep(k, i + 1, n) c[k] = b[k];
                Rep(k, i, n) {
                    c[k] = i;
                    int t = calc1(c);
                    if (s.find(t) == s.end()) {
                        s.insert(t);
                        (ans += calc3(c)) %= P;
                        q.push(t);
                    }
                }
            }
        }
    }
    cout << ans << '\n';
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, T;
    cin >> c >> T;
    while (T--) {
        cin >> n >> p;
        rep(i, n) cin >> a[i];
        if (c <= 2) sol1();
        // else {}
    }
    return 0;
}