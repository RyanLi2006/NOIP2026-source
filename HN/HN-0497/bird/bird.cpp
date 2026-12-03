#include<bits/stdc++.h>
#define int long long
#define pi pair<int, int>
#define fi first
#define se second
using namespace std;
int read() {
    int res = 0, f = 1;
    char ch;
    ch = getchar();
    while(ch != '-' && (ch < '0' || ch > '9'))
        ch = getchar();
    if(ch == '-') {
        f = -1;
        ch = getchar();
    }
    while('0' <= ch && ch <= '9') {
        res = res * 10 + ch - '0';
        ch = getchar();
    }
    return res * f;
}
const int mod = 1e9 + 7, N = 5005;
int C, T;
int n, p;
int ans;
int a[N], b[N];
set<int> s;
int qpow(int x, int y, int p) {
    int res = 1;
    while(y) {
        if(y & 1)
            res = res * x % p;
        y >>= 1;
        x = x * x % p;
    }
    return res;
}
void dfs(int id) {
    if(id == n + 1) {
        int sum = 0;
        int res = 0;
        for(int i = 1; i <= n; i++) {
            sum = sum + a[i];
            res = res * 1000 + a[i];
        }
        if(s.find(res) != s.end())
            return ;
        s.insert(res);
        ans = (ans + qpow(p, sum, mod)) % mod;
        return ;
    }
    dfs(id + 1);
    for(int l = 1; l <= b[id]; l++)
        for(int r = b[id]; r <= n; r++) {
            int c[N];
            for(int i = l; i <= r; i++) {
                c[i] = a[i];
                a[i] = b[id];
            }
            dfs(id + 1);
            for(int i = l; i <= r; i++)
                a[i] = c[i];
        }
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    C = read();
    T = read();
    while(T--) {
        s.clear();
        n = read();
        p = read();
        ans = 0;
        for(int i = 1; i <= n; i++) {
            a[i] = read();
            b[i] = i;
        }
        do {
            dfs(1);
        }while(next_permutation(b + 1, b + n + 1));
        cout << ans % mod << "\n";
    }
    return 0;
}
