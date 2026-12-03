#include <bits/stdc++.h>

using namespace std;

#define int long long
// #define ll long long
#define endl '\n'
#define gc getchar
#define PII pair<int, int> 

int read() {
    int x = 0, f = 1, c = gc();
    while (c < '0' || c > '9') {
        if (c == '-') f = -1;
        c = gc();
    }

    while (c >= '0' && c <= '9') {
        x = x * 10 + (c - '0');
        c = gc();
    }
    return x * f;
}

const int N = 500010;

int n, m;
int a[N], x[N];
unordered_map<int, int> mp;
bool st[N];
int ver[N];
int cnt;

bool get(int v, int x) {
    if (ver[x] != v) {
        ver[x] = v;
        st[x] = false;
        return 0;
    }
    return st[x];
}

void upd(int v, int x) {
    ver[x] = v;
    st[x] = true;
}

void solve() {
    mp.clear();
    n = read(), m = read();
    for (int i = 1; i <= n; i ++ ) a[i] = read();
    for (int i = 1; i <= n; i ++ ) x[i] = read(), mp[x[i]] = i;
    for (int i = 1; i <= n; i ++ ) ver[i] = 1, st[i] = 0;
    int v = 0;
    while (m --) {
        v ++;
        int b = read(), y = read(), r = read(), tp = 1;
        for (int i = 1; i <= r; i ++ ) {
            y += tp;
            if (!mp.count(y)) continue;
            if (get(v, mp[y])) continue;
            if (b >= a[mp[y]]) {
                b += a[mp[y]];
                ver[mp[y]] = v;
                st[mp[y]] = true;
            }
            else tp = -tp; 
        }
        
        printf("%lld ", b);
    }
    puts("");
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int ID = read(), T = read();
    while (T -- ) {
        solve();
    }
    //cout << "OK" << endl;
    // cerr << "time use:" << 1.* clock() / CLOCKS_PER_SEC << endl;
    // cerr << "space use: " << abs(&Beg - &End) / 1024.0 / 1024.0 << "MB" << endl;
    return 0;
}