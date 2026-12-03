#include<bits/stdc++.h>
using namespace std;
long long n, q, a[500005], x[500005], c, t;
int main(){
    freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
    scanf("%lld%lld", &c, &t);
    while(t--){
        scanf("%lld%lld", &n, &q);
        for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
        for(int i = 1; i <= n; i++) scanf("%lld", &x[i]);
        //printf("DONE\n");
        for(int i = 1; i <= q; i++){
            long long l, r, b, t, y, xl, xr, f = 1, fi = 0; scanf("%lld%lld%lld", &b, &y, &t);
            l = lower_bound(x + 1, x + 1 + n, y) - x - 1;
            if(x[n] < y) l = n; l = max(l, 0ll);
            r = l + 1, xl = y, xr = y; //printf("stq %lld %lld\n", l, r);
            while(1){
                if(t < 0) break;
                if(f){
                    if(r == n + 1) break;
                    long long lst = r;
                    while(t >= x[r] - xr && b >= a[r] && r <= n) b += a[r], t -= x[r] - xr, xr = x[r], r++;
                    if(r <= n) t -= x[r] - xr, xr = x[r];
                    if(r == n + 1 || (r == lst && fi)) break; f = 0, t -= xr - xl;
                }else{
                    if(l == 0) break;
                    long long lst = l;
                    while(t >= xl - x[l] && b >= a[l] && l >= 1) b += a[l], t -= xl - x[l], xl = x[l], l--;
                    if(l > 0) t -= xl - x[l], xl = x[l];
                    if(l == 0 || (l == lst && fi)) break; f = 1, t -= xr - xl;
                } fi = 1; //printf("%lld %lld\n", l, r);
            } printf("%lld ", b);
        } printf("\n");
    }
    return 0;
}
