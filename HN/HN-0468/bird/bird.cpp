#include <bits/stdc++.h>
#define int long long

using namespace std;

const int mod = 1e9 + 7;

void read(int &x) {
    int res, xx;
    res = 1, xx = 0;
    char c = getchar();
    while (c != '-' && (c < '0' || c > '9')) c = getchar();
    if (c == '-') res = -1, c = getchar();
    while (c >= '0' && c <= '9') {
        xx = xx * 10 + c - '0';
        c = getchar();
    }
    x = xx * res;
}


char res[50];
void write(int x, bool flag) {
    if (x == 0) {
        putchar('0');
        if (flag) puts("");
        else putchar(' ');
        return ;
    }
    bool flag2 = false;
    if (x < 0) x = -x, flag2 = true;
    int cnt = 0;
    while (x) {
        res[++ cnt] = x % 10 + '0';
        x /= 10;
    }
    if (flag2) res[++ cnt] = '-';
    for (int i = cnt; i >= 1; i --) putchar(res[i]);
    if (flag) puts("");
    else putchar(' ');
}

int fast_pow(int a, int b, int p) {
    int res = 1;
    while (b) {
        if (b & 1) res = (res * a) % p;
        a = (a * a) % p;
        b >>= 1;
    }
    return res;
}

const int N = 1e3 + 100;

map<vector<int>, bool> mp;
int ans;
int pre[N];



int c, t;
int n, p;
int a[N], b[N];

void dfs() {
    vector<int> bb;
    for (int i = 0; i <= n; i++) bb.push_back(0);
    for (int l = 1; l <= n; l++) {
        for (int r = l; r <= n; r++) {
            for (int j = l; j <= r; j++) bb[j] = a[j];
            for (int c = l; c <= r; c++) {
                int tot = 0;

                for (int w = l; w <= r; w++) a[w] = c;
                vector<int> dd;
                for (int i = 1; i <= n; i++) dd.push_back(a[i]), tot = tot + a[i];
                tot %= mod;
                if (mp.find(dd) != mp.end()) continue;
                mp[dd] = true;

                ans = (ans + fast_pow(p, tot, mod)) % mod;
                dfs();

            }
            for (int j = l; j <= r; j++) a[j] = bb[j];
        }
    }
}




void solve() {
    read(n), read(p);
    ans = 0;
    mp.clear();
    vector<int> dd;
    int tot = 0;
    for (int i = 1; i <= n; i++) read(a[i]), tot = tot + a[i], dd.push_back(a[i]);
    mp[dd] = true;
    tot %= mod;
    ans = fast_pow(p, tot, mod);
    dfs();
    write(ans, 1);
}

signed main () {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    read(c), read(t);
    while (t --) solve();
    return 0;
}
