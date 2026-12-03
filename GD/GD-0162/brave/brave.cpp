#include<bits/stdc++.h>
#define mem(a, v) memset(a, v, sizeof(a))

using namespace std;

const int maxn = 5e5 + 10, maxlog = 19;

int t, n, q;
int a[maxn], b[maxn], lg[maxn];
long long pre[maxn];

inline long long read(){
    long long x = 0;
    int f = 1;
    char ch = getchar();
    for (;ch < '0' || ch > '9'; ch == '-' && (f = -1), ch = getchar());
    for (;ch >= '0' && ch <= '9'; x = x * 10 + (ch ^ 48), ch = getchar());
    return x * f;
}

inline void write(long long x){
    x >= 10 && (write(x / 10), 1538), putchar(x % 10 + 48);
}

struct ST{
    long long st[maxn][maxlog + 1];
    inline void calc(){
        for (int j = 1; j <= maxlog; j++){
            for (int i = 1; i + (1 << j) - 1 <= n; i++){
                st[i][j] = max(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
            }
        }
    }
    inline long long query(int l, int r){
        const int k = lg[r - l + 1];
        return max(st[l][k], st[r - (1 << k) + 1][k]);
    }
} st[2];

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    read(), t = read();
    for (int o = 1; o <= t; o++){
        n = read(), q = read();
        for (int i = 1; i <= n; i++){
            a[i] = read(), pre[i] = pre[i - 1] + a[i], st[0].st[i][0] = a[i] - pre[i - 1], st[1].st[i][0] = a[i] + pre[i], lg[i] = __lg(i);
        }
        for (int i = 1; i <= n; i++){
            b[i] = read();
        }
        st[0].calc(), st[1].calc(), b[0] = b[1], b[n + 1] = b[n];
        while (q--){
            int x, d = 0, l, r;
            long long y, k;
            y = read(), x = read(), k = read(), l = (r = lower_bound(b + 1, b + n + 1, x) - b) - 1;
            for (;k; d++){
                if (!(d & 1)){
                    if (b[r] - x > k){
                        break;
                    }
                    int pl = r, pr = n + 1;
                    while (pl < pr){
                        const int mid = pl + pr >> 1;
                        st[0].query(r, mid) > y - pre[r - 1] ? pr = mid : pl = mid + 1;
                    }
                    if (pl == r && d){
                        break;
                    }
                    if (b[pl] - x <= k){
                        k -= b[pl] - x, y += pre[pl - 1] - pre[r - 1], x = b[pl], r = pl;
                    }else{
                        const int p = upper_bound(b + 1, b + n + 1, x + k) - b - 1;
                        y += pre[p] - pre[r - 1], k = 0;
                    }
                    if (r > n){
                        break;
                    }
                }else{
                    if (x - b[l] > k){
                        break;
                    }
                    int pl = 0, pr = l;
                    while (pl < pr){
                        const int mid = pl + pr + 1 >> 1;
                        st[1].query(mid, l) > y + pre[l] ? pl = mid : pr = mid - 1;
                    }
                    if (pl == l){
                        break;
                    }
                    if (x - b[pl] <= k){
                        k -= x - b[pl], y += pre[l] - pre[pl], x = b[pl], l = pl;
                    }else{
                        const int p = lower_bound(b + 1, b + n + 1, x - k) - b;
                        y += pre[l] - pre[p - 1], k = 0;
                    }
                    if (!l){
                        break;
                    }
                }
            }
            write(y), q && putchar(' ');
        }
        putchar('\n');
    }

return 0;
}