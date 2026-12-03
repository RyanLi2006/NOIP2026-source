#include<bits/stdc++.h>
using namespace std;
int c, t, n, q, a[500001], x[500001], y, p;
long long b, r, sum[500001], ji[500001];
bool vis[500001], lst;
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &c, &t);
    // c = 15;
    while(t--){
        scanf("%d%d", &n, &q);
        for(int i = 1; i <= n; i++)scanf("%d", &a[i]);
        for(int i = 1; i <= n; i++)scanf("%d", &x[i]);
        if(c <= 9){
            for(int i = 1; i <= q; i++){
                fill(vis + 1, vis + n + 1, false);
                p = 1, lst = false;
                scanf("%lld%d%lld", &b, &y, &r);
                int s = upper_bound(x + 1, x + n + 1, y) - x;
                if(x[s] - y > r || s > n){
                    printf("%lld ", b);
                    continue;
                }
                r -= x[s] - y;
                y = s;
                while(r >= 0){
                    if(vis[y]);
                    else if(b >= a[y])vis[y] = true, b += a[y], lst = false;
                    else{
                        if(lst)break;
                        p = -p, lst = true;
                    }
                    if(y + p <= 0 || y + p > n)break;
                    r -= abs(x[y + p] - x[y]);
                    y += p;
                }
                printf("%lld ", b);
            }
        }
        else if(15 <= c && c <= 17){
            for(int i = 1; i <= n; i++){
                sum[i] = sum[i - 1] + a[i];
                ji[i] = max(a[i] - sum[i - 1], ji[i - 1]);
            }
            for(int i = 1; i <= q; i++){
                scanf("%lld%d%lld", &b, &y, &r);
                int s1 = upper_bound(ji + 1, ji + n + 1, b) - ji;
                int s2 = upper_bound(x + 1, x + n + 1, r + y) - x;
                printf("%lld ", b + sum[min(s1, s2) - 1]);
            }
        }
        else printf("I can't do it because I'm not too smart. But I believe that rmx can do it.");
        printf("\n");
    }
    return 0;
}
