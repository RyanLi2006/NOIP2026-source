#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int mod = 1e9 + 7;

int c, t;
int n, p;
int a[100010];
map<vector<int>, int> mp;
bool op[5][5];

bool chk (int l, int r) {
    for (int i = l; i <= r; i++) {
        for (int j = i; j <= r; j++) {
            if (op[i][j]) return 0;
        }
    }
    return 1;
}

void dfs (int T) {
    if (T > n * (n + 1) / 2 + 1) return;
    vector<int> vec;
    for (int i = 1; i <= n; i++) vec.push_back(a[i]);
    mp[vec] = 1;
    for (int x = 1; x <= n; x++) {
        for (int i = 1; i <= x; i++) {
            for (int j = x; j <= n; j++) if (chk(i, j)) {
                op[i][j] = 1;
                vector<int> tmp;
                for (int k = i; k <= j; k++) tmp.push_back(a[k]);
                for (int k = i; k <= j; k++) a[k] = x;
                dfs(T + 1);
                for (int k = i; k <= j; k++) a[k] = tmp[k - i];
                op[i][j] = 0;
            }
        }
    }
}

ll power (ll a, ll b) {
    ll res = 1;
    while(b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

int main (){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--) {
        scanf("%d%d", &n, &p);
        for (int i = 1; i <= n; i++)
            scanf("%d", &a[i]);
        mp.clear();
        dfs(1);
        ll ans = 0;
        for (auto zip : mp) {
            ll sum = 0;
            for (int j = 0; j < n; j++) sum += zip.first[j];
            ans = (ans + power(p, sum)) % mod;
        }
        printf("%lld\n", ans);
    }
}
