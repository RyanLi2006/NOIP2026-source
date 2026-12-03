#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int N = 5005;
const int mod = 1000000007;

int n, p, a[N];
ll pw[N], val[N];

inline void add(int &x, int y) {
    if ((x += y) >= mod) x -= mod;
}

void work1() {
    map<vector<int>, int> mp;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    mp[a] = 1;
    queue<vector<int> > q;
    q.push(a);
    while (!q.empty()) {
        auto v = q.front();
        q.pop();
        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j++) {
                for (int k = i; k <= j; k++) {
                    auto nw = v;
                    fill(nw.begin() + i, nw.begin() + j + 1, k);
                    if (!mp.count(nw)) {
                        mp[nw] = 1;
                        q.push(nw);
                    }
                }
            }
        }
    }
    int ans = 0;
    for (auto y : mp) {
        auto v = y.first;
        auto x = y.second;
        int sum = 0;
        for (int i = 1; i <= n; i++) {
            sum += v[i];
        }
        add(ans, pw[sum]);
    }
    cout << ans << "\n";
}

int f[1 << 16], g[1 << 16];

void work2() {
    for (int i = 0; i < n; i++) cin >> a[i];
    memset(f, 0, sizeof(f));
    f[(1 << n) - 1] = 1;
    for (int i = n - 1; i >= 0; i--) {
        memcpy(g, f, sizeof(g));
        for (int s = (1 << (i + 1)) - 1; s < (1 << n); s++) if (g[s]) {
            int t = s ^ (1 << i), co = 1;
            for (int j = i + 1; j < n; j++) {
                if (s >> j & 1) {
                    co = 1ll * co * (val[j + 1] - val[i + 1] + mod) % mod;
                    t ^= (1 << j);
                }
                add(f[t], 1ll * co * g[s] % mod * pw[j + 1] % mod);
            }
        }
    }
    int ans = 0;
    for (int i = 0; i < (1 << n); i++) {
        int co = 1;
        for (int j = 0; j < n; j++) {
            if (i >> j & 1) {
                co = 1ll * co * val[j + 1] % mod;
            }
        }
        add(ans, 1ll * f[i] * co % mod);
    }
    cout << ans << "\n";
}

int get(int n) {
    for (int i = 0; i < (1 << n); i++) f[i] = 0;
    f[(1 << n) - 1] = 1;
    for (int i = n - 1; i >= 0; i--) {
        for (int i = 0; i < (1 << n); i++) g[i] = f[i];
        for (int s = (1 << (i + 1)) - 1; s < (1 << n); s++) if (g[s]) {
            int t = s ^ (1 << i), co = 1;
            for (int j = i + 1; j < n; j++) {
                if (s >> j & 1) {
                    co = 1ll * co * (val[j + 1] - val[i + 1] + mod) % mod;
                    t ^= (1 << j);
                }
                add(f[t], 1ll * co * g[s] % mod * pw[j + 1] % mod);
            }
        }
    }
    int ans = 0;
    for (int i = 0; i < (1 << n); i++) {
        int co = 1;
        for (int j = 0; j < n; j++) {
            if (i >> j & 1) {
                co = 1ll * co * val[j + 1] % mod;
            }
        }
        add(ans, 1ll * f[i] * co % mod);
    }
    return ans;
}

int h[N], w[N];

void work3() {
    for (int i = 1; i <= n; i++) cin >> a[i];
    h[0] = 1;
    for (int i = 1; i <= n; i++) {
        h[i] = get(i);
    }
    w[0] = 1;
    for (int i = 1; i <= n + 1; i++) {
        w[i] = 0;
        for (int j = 0; j < i; j++) {
            w[i] = (w[i] + 1ll * w[j] * h[i - 1 - j] % mod * pw[(i - 1 - j) * j]) % mod;
        }
    }
    cout << w[n + 1] << "\n";
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    int c, T;
    cin >> c >> T;
    while (T--) {
        cin >> n >> p;
        pw[0] = 1;
        for (int i = 1; i <= n * n; i++) {
            pw[i] = pw[i - 1] * p % mod;
            val[i] = (val[i - 1] + pw[i]) % mod;
        }
        if (c <= 2) work1();
        else if (c == 3) work2();
        else if (c == 4 || c == 5) work3();
    }
    
    
    
    return 0;
}