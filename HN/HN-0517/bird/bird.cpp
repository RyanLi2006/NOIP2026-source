#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int N = 1e6 + 10;
const ll mod = 1e9 + 7;

ll n, p, a[N], ans, b[N];
vector<int> tmp;
map<vector<int>, bool> f;

ll read() {
    ll x = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || '9' < ch) {if (ch == '-') f = -1; ch = getchar();}
    while ('0' <= ch && ch <= '9') {x = x * 10 + (ch - '0'); ch = getchar();}

    return x * f;
}

void write(ll x) {
    if (x < 0) {putchar('-'); x = -x;}
    if (x > 9) write(x / 10);

    putchar(x % 10 + '0');
}

ll qpow(ll x, ll y) {
    x %= mod;
    ll res = 1;
    while (y > 0) {
        if (y & 1) res = res * x % mod;
        x = x * x % mod;
        y >>= 1;
    }

    return res;
}

void dfs(int x, ll sum) {
    if (x > n) {
        for (int i = 1; i <= n; i++) tmp.push_back(a[i]);

        if (!f.count(tmp)) {
            ans = (ans + qpow(p, sum)) % mod;
        }
        f[tmp] = 1;
        tmp.clear();
        return;
    }

    dfs(x + 1, sum);

    for (int i = 1; i <= n; i++) b[i] = a[i];
    ll lst = sum;
    for (int l = 1; l <= n; l++) 
        for (int r = l; r <= n; r++) {
            for (int j = l; j <= r; j++) {
                if (l > j || r < j) continue;
                for (int i = l; i <= r; i++) sum += j - a[i], a[i] = j;
                dfs(x + 1, sum);
                sum = lst;
                for (int i = l; i <= r; i++) a[i] = b[i];
            }
        }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int cid = read(), T = read();
    while (T--) {
        n = read(); p = read();
        ll res = 0;
        for (int i = 1; i <= n; i++) {
            a[i] = read();
            res += a[i];
        }

        ans = 0;
        dfs(1, res);

        write(ans); putchar('\n');
    }

    return 0;
}
//big#Surprise@26