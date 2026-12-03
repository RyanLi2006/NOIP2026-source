#include<bits/stdc++.h>
#define int long long

int c;
const int mod = 1e9+7;
int n, p; 
int a[25], b[25], ksm[2005];
bool ori[25];

void sol1() {
    for (int i = 1; i <= n; ++i) b[i] = 0;
    ksm[0] = 1;
    for (int i = 1; i <= n; ++i) ksm[i] = ksm[i-1] * p % mod;
    int out = 0; bool flag = true;
    while (flag) {
        bool ans = true;
        std::queue<int> q;
        for (int i = 1; i <= n; ++i) {
            ori[i] = true;
            if (a[i] != b[i]) ori[i] = false;
            if (ori[i]) continue;
            q.push(i);
        }
        while (!q.empty()) {
            int u = q.front(); q.pop();
            if (b[u] == 0) {
                ans = false; break;
            }
            for (int i = std::min(b[u], u); i <= std::max(b[u], u); ++i) {
                if (ori[i]) {ori[i] = false; q.push(i);}
            }
        }
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j < i; ++j) {
                if (b[i] <= j && i <= b[j] && b[i]) {
                    if (b[i] == a[i] && ori[i] && b[j] == a[j] && ori[j]) continue;
                    ans = false;
                }
            }
        }
        if (ans) {
            int xym = 1;
            for (int i = 1; i <= n; ++i) {
                xym *= ksm[b[i]]; xym %= mod;
            }
            out += xym; out %= mod;
        }
        flag = false;
        for (int i = 1; i <= n; ++i) {
            if (b[i] < n) {b[i]++; flag = true; break;}
            b[i] = 0;
        }
    }
    std::cout << out <<"\n";
}

int f[2][70000];
int mem[25];
int hbit[70000];
int sumksm[5005];
int g[25];

void sol2() {
    ksm[0] = 1; sumksm[0] = 1;
    for (int i = 1; i <= n*n; ++i) {
        ksm[i] = ksm[i-1] * p % mod;
        sumksm[i] = sumksm[i-1] + ksm[i], sumksm[i] %= mod;
    }
    for (int i = 0; i < n; ++i) a[i] = a[i+1];
    int nw = 0; f[0][0] = 1;
    for (int i = 1; i < (1<<n); ++i) {
        for (int j = n-1; j >= 0; --j) {
            if (i & (1<<j)) {
                hbit[i] = j; break;
            }
        }
    }
    for (int i = 0; i < n; ++i) {
        nw ^= 1;
        for (int j = 0; j < (1<<(i+1)); ++j) f[nw][j] = 0;
        for (int j = 0; j < (1<<i); ++j) {
            if (f[nw^1][0] == 0) continue;
            for (int k = j; ; k = (k-1)&j) {
                long long xym = ksm[(__builtin_popcount(j) - __builtin_popcount(k))*(i+1)];
                if (j == 0) {
                    f[nw][k] += f[nw^1][j] * (sumksm[i+1]-1); f[nw][k] %= mod;
                }
                else {
                    f[nw][k] += f[nw^1][j] * xym % mod * (sumksm[i+1] - sumksm[hbit[j]+1]) % mod;
                    f[nw][k] %= mod;
                }
                f[nw][k+(1<<i)] += f[nw^1][j] * xym;
                f[nw][k+(1<<i)] %= mod;
                if (k == 0) break;
            }
        }
        mem[i+1] = f[nw][0]; 
    }
    mem[0] = 1; a[n] = 0;
    for (int i = 0; i <= n; ++i) {
        g[i] = 0;
        if (a[i] == 0) {
            g[i] = mem[i];
            for (int j = 0; j < i; ++j) {
                g[i] += g[j] * mem[i-j-1] % mod * ksm[(i-j-1) * (j+1)] % mod;
                g[i] %= mod;
            }
        }
    }
    g[n] = (g[n] + mod) % mod;
    std::cout << g[n] <<"\n";
}

void solve() {
    std::cin >> n >> p;
    for (int i = 1; i <= n; ++i) {
        std::cin >> a[i];
    }
    if (n <= 6) {
        sol1();
    }
    else if (c <= 5) sol2();
}

signed main() {
    std::cin.tie(0), std::cout.tie(0), std::ios::sync_with_stdio(0);
    freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);
    int xym; std::cin >> c >> xym; while (xym --> 0) solve();
}