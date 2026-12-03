#include <bits/stdc++.h>
using namespace std;

const int MAXN = 100;
const int MAXV = 500005;
const int Mod = 1e9 + 7;

int c, T;

int n, p;
int a[MAXN];
int t[MAXN];
int b[MAXN];
int vis[MAXV];
long long Pow[MAXV];
long long ans = 0;

int Hash(int x[]) {
    int val = 0;
    for (int i = 1; i <= n; ++i) val = val * (n + 1) + x[i];
    return val;
}

void Solve() {
    queue<int> Q;
    Q.push( Hash(a) );
    vis[ Hash(a) ] = 1;

    while ( !Q.empty() ) {
        int u = Q.front();
        Q.pop();

        int sum = 0;
        for (int i = n; i >= 1; --i) {
            t[i] = u % (n + 1);
            u /= n + 1;
            sum += t[i];
        }
        ans = (ans + Pow[sum]) % Mod;

        for (int i = 1; i <= n; ++i) {
            for (int l = 1; l <= i; ++l) {
                for (int r = i; r <= n; ++r) {
                    for (int j = l; j <= r; ++j) b[j] = i;
                    for (int j = 1; j < l; ++j) b[j] = t[j];
                    for (int j = r + 1; j <= n; ++j) b[j] = t[j];
                    int val = Hash(b);
                    if ( vis[val] ) continue;
                    else vis[val] = 1, Q.push(val);
                }
            }
        }
    }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    cin >> c >> T;

    while (T--) {
        cin >> n >> p;

        for (int i = 1; i <= n; ++i) scanf("%d", &a[i]);
        Pow[0] = 1;
        for (int i = 1; i <= 1000; ++i) Pow[i] = 1ll * Pow[i - 1] * p % Mod;
        Solve();
        cout << ( ans + Mod ) % Mod << endl;

        ans = 0;
        for (int i = 0; i <= 200000; ++i) vis[i] = 0;
    }
}