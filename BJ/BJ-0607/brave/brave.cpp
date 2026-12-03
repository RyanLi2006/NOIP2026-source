#include<bits/stdc++.h>
using namespace std;
int c, t, n, q, a[500005], x[500005], pre[500005], nxt[500005], y;
long long b, r;
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--){
        scanf("%d%d", &n, &q);
        for(int i = 1;i <= n;i++) scanf("%d", &a[i]);
        for(int i = 1;i <= n;i++) scanf("%d", &x[i]);
        while(q--){
            scanf("%lld%d%lld", &b, &y, &r);
            if(y > x[n]){
                printf("%lld ", b);
                continue;
            }
            for(int i = 1;i <= n;i++)
                pre[i] = i - 1, nxt[i] = i + 1;
            int id = lower_bound(x + 1, x + n + 1, y) - x, d = 1;
            if(r < x[id] - y){
                printf("%lld ", b);
                continue;
            }
            r -= x[id] - y, y = x[id];
            if(b >= a[id]){
                b += a[id];
                pre[nxt[id]] = pre[id];
                nxt[pre[id]] = nxt[id];
            }
            else d = 0;
            while(1){
                if(nxt[id] == n + 1 && !pre[id]) break;
                bool f = 0;
                if(nxt[id] != n + 1 && a[nxt[id]] <= b) f = 1;
                if(pre[id] && a[pre[id]] <= b) f = 1;
                if(!f) break;
                if(d) id = nxt[id];
                else id = pre[id];
                if(id == 0 || id == n + 1) break;
                if(r < x[id] - y) break;
                r -= abs(x[id] - y), y = x[id];
                if(b >= a[id]){
                    b += a[id];
                    pre[nxt[id]] = pre[id];
                    nxt[pre[id]] = nxt[id];
                }
                else d = 1 - d;
            }
            printf("%lld ", b);
        }
        printf("\n");
    }
    return 0;
}

