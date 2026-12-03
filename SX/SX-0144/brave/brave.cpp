#include<bits/stdc++.h>
#define int long long
using namespace std;
const int W = 1e9 + 1, INF = 1e17;
inline int read() {
    int x = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9') {
        if(ch == '-')   f = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9') {
        x = (x << 3) + (x << 1) + ch - '0';
        ch = getchar();
    }
    return x * f;
}
int n, q, a[500005], sum[500005], prmx[500005], sfmx[500005], b[500005], lg[500005], mx[20][500005], pre[500005], nxt[500005];
inline int query(int l, int r) {
    int t = lg[r - l + 1];
    return max(mx[t][l], mx[t][r - (1 << t) + 1]);
}
inline int getpre(int x) {
    if(prmx[x - 1] <= 2 * a[x]) return 0;
    int l = 1, r = x - 1, res = 0;
    while(l <= r) {
        int mid = l + r >> 1;
        if(query(mid, x - 1) > 2 * a[x]) {
            res = mid;
            l = mid + 1;
        }
        else    r = mid - 1;
    }
    return res;
}
inline int getnxt(int x) {
    if(sfmx[x + 1] <= 2 * a[x]) return n + 1;
    int l = x + 1, r = n, res = n + 1;
    while(l <= r) {
        int mid = l + r >> 1;
        if(query(x + 1, mid) > 2 * a[x]) {
            res = mid;
            r = mid - 1;
        }
        else    l = mid + 1;
    }
    return res;
}
void work() {
    n = read(); q = read();
    prmx[0] = -1;
    sum[0] = 0;
    sfmx[n + 1] = -1;
    for(int i = 1; i <= n; ++i) {
        a[i] = read();
        mx[0][i] = a[i];
        sum[i] = sum[i - 1] + a[i];
        prmx[i] = max(prmx[i - 1], a[i]);
    }
    a[0] = INF; a[n + 1] = INF;
    for(int i = n; i >= 1; --i) sfmx[i] = max(sfmx[i + 1], a[i]);
    for(int i = 1; i <= n; ++i) {
        b[i] = read();
    }
    b[0] = -INF; b[n + 1] = INF;
    lg[1] = 0;
    for(int i = 2; i <= n; ++i) lg[i] = lg[i >> 1] + 1;
    for(int j = 1; j <= lg[n]; ++j) {
        for(int i = 1; i + (1 << j) - 1 <= n; ++i) {
            mx[j][i] = max(mx[j - 1][i], mx[j - 1][i + (1 << j - 1)]);
        }
    }
    for(int i = 1; i <= n; ++i) {
        pre[i] = getpre(i);
        nxt[i] = getnxt(i);
    }
    while(q--) {
        int y = read(), x = read(), t = read();
        int nw = y, op = 1;
        int r = lower_bound(b, b + n + 2, x) - b;
        int l = upper_bound(b, b + n + 2, x) - b - 1;
        int L = r, R = l;
        while(t > 0) {
            if(L == l + 1 && R == r - 1 && nw < a[l] && nw < a[r])  break;
            if(op) {
                if(r <= n && t >= b[r] - x) {
                    t -= b[r] - x;
                    x = b[r];
                    R = r - 1;
                    nw = y + sum[R] - sum[L - 1];
                    if(nw >= a[r]) {
                        R = r;
                        nw = y + sum[R] - sum[L - 1];
                        r = nxt[r];
                    }
                    else    op = 0;
                }
                else {
                    int ed = upper_bound(b, b + n + 2, x + t) - b - 1;
                    R = max(R, ed);
                    break;
                }
            }
            else {
                if(l >= 1 && t >= x - b[l]) {
                    t -= x - b[l];
                    x = b[l];
                    L = l + 1;
                    nw = y + sum[R] - sum[L - 1];
                    if(nw >= a[l]) {
                        L = l;
                        nw = y + sum[R] - sum[L - 1];
                        l = pre[l];
                    }
                    else    op = 1;
                }
                else {
                    int ed = lower_bound(b, b + n + 2, x - t) - b;
                    L = min(L, ed);
                    break;
                }
            }
        }
        printf("%lld", y + sum[R] - sum[L - 1]);
        if(q)   printf(" ");
    }
    printf("\n");
    return;
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int Tec = read(), T = read();
    while(T--) {
        work();
    }
    return 0;
}