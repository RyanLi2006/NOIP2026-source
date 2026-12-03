#include <bits/stdc++.h>
#define ll long long
using namespace std;
inline ll Read() {
    ll x = 0; int sig = 1; char c = getchar();
    while(!isdigit(c)) { if(c == '-') sig = -1; c = getchar(); }
    while(isdigit(c)) x = (x << 3) + (x << 1) + (c ^ '0'), c = getchar();
    return x * sig;
}
void Write(ll x) {
    if(x < 0) putchar('-'), x = -x;
    if(x > 9) Write(x / 10);
    putchar((x % 10) ^ 48);
}
const int N = 500005;
int n, q, nxt[N], pre[N];
ll a[N], x[N], s[N], f[20][N];
inline ll CalcL(int i, ll r) {
    int p = lower_bound(x + 1, x + n + 1, x[i] - r) - x;
    return s[i] - s[p - 1];
}
inline ll CalcR(int i, ll r) {
    int p = upper_bound(x + 1, x + n + 1, x[i] + r) - x - 1;
    return s[p] - s[i - 1];
}
void Solve() {
    int i, j; n = Read(), q = Read();
    for(i = 1; i <= n; i++) a[i] = Read(), f[0][i] = a[i], s[i] = s[i - 1] + a[i];
    for(i = 1; i <= n; i++) x[i] = Read();
    for(i = 1; i < 20; i++) for(j = 1; j + (1 << i) - 1 <= n; j++) {
        f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << (i - 1))]);
    } 
    for(i = 1; i <= n; i++) {
        int t = i;
        for(j = 19; j >= 0; j--) if(t + (1 << j) <= n && f[j][t + 1] <= a[i] * 2) t += 1 << j;
        nxt[i] = t + 1, t = i;
        for(j = 19; j >= 0; j--) if(t - (1 << j) >= 1 && f[j][t - (1 << j)] <= a[i] * 2) t -= 1 << j;
        pre[i] = t - 1;
    }
    while(q--) {
        ll b = Read(), y = Read(), c = Read();
        int r = lower_bound(x + 1, x + n + 1, y) - x, l = r - 1;
        bool side = true;
        if(r <= n && c >= x[r] - y) {
            c -= x[r] - y;
            while(true) {
                if((side && r == n + 1) || (!side && l == 0)) break;
                if(l > 0 && r <= n && a[l] > b && a[r] > b) break;
                if(side) {
                    if(a[r] > b) {
                        side = false;
                        if(x[r] - x[l] > c) break;
                        c -= x[r] - x[l];
                    }
                    else {
                        if(nxt[r] == n + 1 || x[nxt[r]] - x[r] > c) { b += CalcR(r, c); break; }
                        else c -= x[nxt[r]] - x[r], b += s[nxt[r] - 1] - s[r - 1], r = nxt[r];
                    }
                }
                else {
                    if(a[l] > b) {
                        side = true;
                        if(x[r] - x[l] > c) break;
                        c -= x[r] - x[l];
                    }
                    else {
                        if(pre[l] == 0 || x[l] - x[pre[l]] > c) { b += CalcL(l, c); break; }
                        else c -= x[l] - x[pre[l]], b += s[l] - s[pre[l]], l = pre[l];
                    }
                }
            }
        }
        Write(b), putchar(q ? ' ' : '\n');
    }
}
int main() {
    freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
    int c = Read(), T = Read();
    while(T--) Solve();
}