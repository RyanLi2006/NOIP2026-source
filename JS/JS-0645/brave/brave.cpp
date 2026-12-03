#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e5+5;
ll c, T, n, Q, a[N], x[N], p[N], t[N], b, y, r;
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%lld%lld", &c, &T);
    while(T--){
        scanf("%lld%lld", &n, &Q);
        for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
        for(int i = 1; i <= n; i++) scanf("%lld", &x[i]);
        p[0] = 0;
        for(int i = 1; i <= n; i++) p[i] = p[i - 1] + a[i];
        if(c >= 15 && c <= 17){
            for(int i = 1; i <= n; i++){
                t[i] = max(t[i - 1], a[i] - p[i - 1]);
            }
        }
        while(Q--){
            scanf("%lld%lld%lld", &b, &y, &r);
            if(c <= 5){
                ll tmp = lower_bound(x + 1, x + n + 1, y) - x, fl = 0;
                for(int i = tmp; i <= n; i++){
                    if(x[i] - y <= r){
                        if(b >= a[i]) b += a[i];
                        else{
                            fl = 1;
                            r -= (x[i] - y) * 2;
                            break;
                        }
                    }else break;
                }
                if(fl){
                    for(int i = tmp - 1; i >= 1; i--){
                        if(y - x[i] <= r){
                            if(b >= a[i]) b += a[i];
                            else break;
                        }else break;
                    }
                }
                printf("%lld ", b);
            }else if(c >= 15 && c <= 17){
                ll tmp1 = upper_bound(t + 1, t + n + 1, b) - t - 1;
                ll tmp2 = upper_bound(x + 1, x + n + 1, r + y) - x - 1;
                printf("%lld ", b + p[min(tmp1, tmp2)]);
            }
        }
        printf("\n");
    }
    return 0;
}
