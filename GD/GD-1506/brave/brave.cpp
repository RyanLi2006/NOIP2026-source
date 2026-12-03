#include<bits/stdc++.h>
typedef long long ll;


const int MAXN = 5e5 + 10;
ll c, t, n, q;
ll a[MAXN];
ll x[MAXN];
ll sum[MAXN];
ll nxt[MAXN];
ll lst[MAXN];
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%lld %lld", &c, &t);
    while(t--){
        scanf("%lld %lld", &n, &q);
        for(ll i = 1;i <= n;i++) scanf("%lld", a + i);
        for(ll i = 1;i <= n;i++) scanf("%lld", x + i);
        x[0] = 0, x[n + 1] = x[n] + 1;
        sum[0] = 0;
        for(ll i = 1;i <= n;i++) sum[i] = sum[i - 1] + a[i];
        nxt[n] = n+1;
        for(ll i = n - 1;i >= 1;i--){
            if((a[i] << 1) >= a[i + 1]) nxt[i] = nxt[i + 1];
            else nxt[i] = i + 1;
        }
        lst[1] = 0;
        for(ll i = 2;i <= n;i++){
            if((a[i] << 1) >= a[i - 1]) lst[i] = lst[i - 1];
            else lst[i] = i - 1;
        }
        while(q--){
            bool f = true;
            ll b, y, tim, li, ri;
            scanf("%lld %lld %lld", &b, &y, &tim);
            ri = (std::upper_bound(x + 1, x + n + 1, y) - x);
            li = ri - 1;
            tim -= x[ri] - y;
            while(tim >= 0){
                if((f && ri == n + 1) || (!f && li == 0)) break;
                if(b < a[ri] && b < a[li]) break;
                if(f){
                    if(b < a[ri]){
                        f = false;
                        tim -= x[ri] - x[li];
                        continue;
                    }
                    if(tim <= x[nxt[ri] - 1] - x[ri]){
                        b += sum[std::upper_bound(&x[ri], &x[nxt[ri]], tim + x[ri]) - x - 2] - sum[ri - 1];
                        break;
                    }
                    tim -= x[nxt[ri] - 1] - x[ri];
                    b += sum[nxt[ri] - 1] - sum[ri - 1];
                    ri = nxt[ri];
                }
                else{
                    if(b < a[li]){
                        f = true;
                        tim -= x[ri] - x[li];
                        continue;
                    }
                    if(tim <= x[li] - x[lst[li] + 1]){
                        b += sum[li - 1] - sum[std::upper_bound(&x[lst[li] + 1], &x[li], x[li] - tim) - x];
                        break;
                    }
                    tim -= x[li] - x[lst[li] + 1];
                    b += sum[li] - sum[lst[li]];
                    li = lst[li];
                }
            }
            printf("%lld ", b);
        }
        puts("");
    }
    return 0;
}