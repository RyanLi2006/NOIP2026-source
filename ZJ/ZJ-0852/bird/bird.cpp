// tuxiaolai
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 5e3 + 10, mod = 1e9 + 7;

void add(ll &a, const ll v) {
    if ((a += v) >= mod) a -= mod;
}

int c, T, n;
ll p[N], a[N], sum[N];


namespace SolveN4 {
    const int N = 100;
    ll f[N][N][N];
    void solve() {
        memset(f, 0, sizeof f);
        for (int l = 1; l <= n; l++) f[l][l - 1][0] = 1;
        for (int len = 1; len <= n; len++) {
            for (int l = 1; l + len - 1 <= n; l++){
                const int r = l + len - 1;
                for (int i = 0; i < len; i++) {
                    if (i) {
                        for (int k = l; l < r; k++) {
                            add(f[l][r][i] 
                        }
                    } else {
                        add(f[l][r][0], f[l][r - 1][0] * (sum[r] - sum[l - 1]));
                    }
                    add(f[l][r][i + 1], f[l][r - 1][i]);
                }
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    cin >> c >> T;
    p[0] = 1;
    while (T--) {
        cin >> n >> p[1];
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            p[i] = p[i - 1] * p[1] % mod;
            sum[i] = sum[i - 1] + p[i];
        }
    }

    return 0;
} // g++ bird.cpp -o bird -std=c++14 -Wall -Wextra -Wconversion -Wshadow -Wl,--stack=512000000