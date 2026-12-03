#include <bits/stdc++.h>

using namespace std;

bool End;

#define int long long
// #define ll long long
#define endl '\n'
#define gc getchar
#define PII pair<int, int> 
#define I __int128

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

const int N = 10010, MOD = 1e9 + 7;

int n, P;
int p[N];
map<vector<int>, bool> mp;
int res;

void dfs(vector<int> u) {
    //bool flag = false;
    if (!mp[u]) {
        mp[u] = true;
        vector<int> tmp;
        int sum = 0;
        for (int i = 0; i < u.size(); i ++ ) {
            sum += u[i];
            tmp.push_back(u[i]);
        }
        //printf("%lld\n", sum);
        res = (res + p[sum]) % MOD;
        for (int i = 1; i <= n; i ++ )
            for (int l = 1; l <= i; l ++ )
                for (int r = i; r <= n; r ++ ) {
                    for (int x = l - 1; x < r;x ++ )
                        u[x] = i;
                    dfs(u);
                    for (int x = l - 1; x < r; x ++ )
                        u[x] = tmp[x];
                }
    }
}

void solve() {
    mp.clear();
    n = read(), P = read();
    p[0] = 1;
    res = 0;
    for (int i = 1; i <= n * n; i ++ ) p[i] = p[i - 1] * P % MOD;
    vector<int> tmp;
    for (int i = 1; i <= n; i ++ ) {
        int x = read();
        tmp.push_back(x);
    }
    dfs(tmp);
    printf("%lld\n", res);
}

bool Beg;

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int ID = read(), T = read();
    while (T -- ) {
        solve();
    }
    //cout << "OK" << endl;
    // cerr << "time use:" << 1.* clock() / CLOCKS_PER_SEC << endl;
    // cerr << "space use: " << abs(&Beg - &End) / 1024.0 / 1024.0 << endl;
    return 0;
}