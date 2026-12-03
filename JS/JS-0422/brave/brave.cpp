#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 543210;
int n, q;
ll a[N], b, dist, x[N], y, l, r, cur, dire;
void duo1_ce4_yao4_qing1_kong1(){
    for(int i=1;i<=532109;i++){
        a[i] = 0; x[i] = 0;
    }
    n = 0; q = 0;
}
void mian(){
    duo1_ce4_yao4_qing1_kong1();
    scanf("%d%d", &n, &q);
    for(int i=1;i<=n;i++){
        scanf("%lld", &a[i]);
    }
    for(int i=1;i<=n;i++){
        scanf("%lld", &x[i]);
    }
    while(q--){
        scanf("%lld%lld%lld", &b, &y, &dist);
        l = lower_bound(x+1, x+n+1, y)-x-1;
        if(y<x[1]) l = 0;
        r = l+1;
        cur = r;
        dist -= x[r]-y;
        dire = 1;
        int bang = 0;
        while(dist>=0){
            if(dire==1){
                if(b>=a[r]){
                    dist -= x[r+1]-x[r];
                    b += a[r];
                    r++;
                    bang = 0;
                }else{
                    dire = -dire;
                    dist -= x[r]-x[l];
                    bang++;
                }
            }else if(dire==-1){
                if(b>=a[l]){
                    dist -= x[l]-x[l-1];
                    b += a[l];
                    l--;
                    bang = 0;
                }else{
                    dire = -dire;
                    dist -= x[r]-x[l];
                    bang++;
                }
            }
            // printf("POWER:%lld DIST:%lld RANGE:%lld~%lld DIRECTION:%lld\n", b, dist, l, r, dire);
            if(bang>=2) break;
            if(r>n&&dire==1) break;
            if(l<1&&dire==-1) break;
        }
        printf("%lld ", b);
    }
    printf("\n");
    return ;
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int C, T;
    scanf("%d%d", &C, &T);
    while(T--) mian();
    return 0;
}

