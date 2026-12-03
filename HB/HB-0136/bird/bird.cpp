#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define fo(i, a, b) for (int i=(a); i <= (b); i++)
#define pii pair<int,int>
#define enter putchar('\n')
#define pb push_back
#define rd read()
const int N = 100+7, M = 2e5+7, INF = 0x3f3f3f3f, mod=1e9+7;
int read() {
    int x=0, f=1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f=-1; ch = getchar();}
    while (ch >= '0'&& ch <='9') {x=x*10+ch-'0'; ch = getchar();}
    return x*f;
}
/*
ls
cd ~/Desktop/HB-0136/bird
g++ bird.cpp -o bird -std=c++14 -O2 -Wall
time ./bird
cd ~/Desktop/HB-0136/bird
diff -b bird.out bird.ans
*/
int qpow(int x, int y) {
    x %= mod;
    int res = 1;
    while (y) {
        if (y & 1) {res *= x; res %= mod;}
        x *= x; x %= mod;
        y >>= 1;
    }
    return res;
}
int c;
int n, p;
int a[N];
void Input() {
    n = rd, p = rd;
    fo (i, 1, n) a[i] = rd;
}
int vis[N];
unordered_map<int,int> ma;
int ans = 0;
void check() {
    int num = 0, res = 0;
    fo (i, 1, n) {
        num = num*10+vis[i];
    }
    if (ma.count(num)) return ;
    // printf("%d\n", num);
    ma[num] = 1;
    fo (i, 1, n) res += vis[i];
    ans += qpow(p, res);
    ans %= mod;
}
int vis2[N];
int turn[N];

void dfs(int x) {
    if (x > n) {
        check();
        return ;
    }
    for (int l = 1; l <= turn[x]; l++) {
        for (int r = turn[x]; r <= n; r++) {
            int tmp[10];
            fo (i, 1, n) {tmp[i] = vis[i];}
            fo (k, l, r) { vis[k] = turn[x]; }
            dfs(x+1);
            fo (k, l, r) {vis[k] = tmp[k];}

        }
    }
    dfs(x+1);
}
void dfs1(int x) {
    if (x > n) {
        // fo (i, 1, n) {
        //     printf("%d ", turn[i]);
        // }
        // enter;
        dfs(1);
        return ;
    }
    fo (i, 1, n) {
        if (vis2[i]) continue;
        vis2[i] = 1;
        turn[x] = i;
        dfs1(x+1);
        vis2[i] = 0;
    }
}
void Output() {
    printf("%lld\n", ans%mod);
    // enter;
}

void solve() {
    Input();
    ans = 0;
    ma.clear();
    memset(vis2, 0, sizeof vis2);
    fo (i, 1, n) vis[i] = a[i];
    dfs1(1);
    Output();
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    c = rd; int t=rd;
    while (t--) solve();
    return 0;
}