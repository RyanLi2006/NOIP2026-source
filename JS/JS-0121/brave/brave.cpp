#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
typedef long long LL;
int n, q;
int a[N], x[N];
LL sum[N];
bool vis[N];
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    while(T--) {
        scanf("%d%d", &n, &q);
        for(int i = 1; i <= n; i++)
            scanf("%d", &a[i]);
        for(int i = 1; i <= n; i++)
            sum[i] = sum[i - 1] + a[i];
        for(int i = 1; i <= n; i++)
            scanf("%d", &x[i]);
        while(q--) {
            for(int i = 1; i <= n; i++)
                vis[i] = true;
            LL b, y, r;
            scanf("%lld%lld%lld", &b, &y, &r);
            bool op = true, f = false;
            int id = lower_bound(x + 1, x + n + 1, y) - x;
            if(id > n) {
                printf("%lld ", b);
                continue;
            }
            int id2 = lower_bound(x + 1, x + n + 1, y + r) - x;
            id2 = id2 - (x[id2] == y + r ? 0 : 1);
            if(b >= sum[id2] - sum[id - 1]) {
                printf("%lld ", b + sum[id2] - sum[id - 1]);
                continue;
            }
            r -= x[id] - y;
            while(r >= 0) {
                if(b >= a[id]) {
                    b += a[id];
                    vis[id] = f = false;
                } else {
                    if(f) break;
                    op = !op;
                    f = true;
                }
                if(op) {
                    r -= x[id + 1] - x[id++];
                    while(id <= n && !vis[id]) r -= x[id + 1] - x[id++];
                    if(id > n) break;
                } else {
                    r -= x[id] - x[--id];
                    while(id >= 1 && !vis[id]) r -= x[id] - x[--id];
                    if(id < 1) break;
                }
            }
            printf("%lld ", b);
        }
        puts("");
    }
    return 0;
}
