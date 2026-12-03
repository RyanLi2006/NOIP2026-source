#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;

const int MAXN = 5005;
const int mod = 1e9 + 7;
int c, t, n, p, a[MAXN];

int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = 1ll * res * a % mod;
        a = 1ll * a * a % mod;
        b >>= 1;
    }
    return res;
}

namespace Brute {
    bool check() { return n <= 6; }

    const int N = 10;
    const int M = 3e5 + 5;
    bool vis[M];

    int encode(int *a) {
        int hashing = 0;
        for (int i = 1; i <= n; ++i) hashing = hashing * (n + 1) + a[i];
        return hashing;
    }

    void decode(int hashing, int *a) {
        for (int i = n; i >= 1; --i) a[i] = hashing % (n + 1), hashing /= (n + 1); 
    }

    int getval(int *a) {
        int sum = 0;
        for (int i = 1; i <= n; ++i) sum += a[i];
        return qpow(p, sum);
    }

    int getsum(int *a) {
        int sum= 0;
        for (int i = 1; i <= n; ++i) sum += a[i];
        return sum;
    }

    int A[N], B[N], pw[N];
    int ans[N * N];

    void solve() {
        for (int i = 1; i <= n; ++i) A[i] = a[i];
        pw[0] = 1;
        for (int i = 1; i <= n; ++i) pw[i] = pw[i - 1] * (n + 1);
        for (int i = 0; i < pw[n]; ++i) vis[i] = false;
        int s = encode(A);
        vis[s] = true;
        queue<int> q;
        q.push(s);
        memset(ans, 0, sizeof(ans));
        while (!q.empty()) {
            int now = q.front();
            q.pop();
            decode(now, A);
            ++ans[getsum(A)];
            for (int x = 1; x <= n; ++x) {
                for (int l = x; l >= 1; --l) {
                    for (int i = 1; i <= n; ++i) B[i] = A[i];
                    for (int i = l; i <= x; ++i) B[i] = x;
                    int to = encode(B);
                    for (int r = x; r <= n; ++r) {
                        to = to + (x - B[r]) * pw[n - r];
                        B[r] = x;
                        if (!vis[to]) {
                            q.push(to);
                            vis[to] = true;
                        }
                    }
                }
            }
        }
        for (int i = 1; i <= n * n; ++i) cout << ans[i] << " \n"[i == n* n];
    }
}

void solve() {
    cin >> n >> p;
    for (int i = 1; i <= n; ++i) cin >> a[i];
    if (Brute::check()) {
        Brute::solve();
        return;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> c >> t;
    while (t--) solve();
}

/*
0 6
1 1
0 
2 1
0 0
3 1
0 0 0
4 1
0 0 0 0
5 1
0 0 0 0 0
6 1
0 0 0 0 0 0

0 6
1 1
1
2 1
1 2
3 1
1 2 3
4 1
1 2 3 4
5 1
1 2 3 4 5
6 1
1 2 3 4 5 6
*/