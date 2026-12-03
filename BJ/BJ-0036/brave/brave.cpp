#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAXN = 5e5 + 5;
int T,n,q;
ll a[MAXN],x[MAXN];
ll sum[MAXN];
ll STL[MAXN][20],STR[MAXN][20];

inline ll ql(int l,int r){
    int len = 31 ^ __builtin_clz(r - l + 1);
    return max(STL[l][len],STL[r - (1 << len) + 1][len]);
}

inline ll qr(int l,int r){
    int len = 31 ^ __builtin_clz(r - l + 1);
    return max(STR[l][len],STR[r - (1 << len) + 1][len]);
}

int main(){
    #ifndef kevin
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    #endif
    scanf("%*d%d",&T);
    while (T --){
        scanf("%d%d",&n,&q);
        for (int i = 1;i <= n;i ++)scanf("%lld",a + i);
        for (int i = 1;i <= n;i ++)scanf("%lld",x + i);
        x[0] = -1e18,a[0] = 1e18,x[n + 1] = 1e18,a[n + 1] = 1e18;
        sum[0] = a[0];
        for (int i = 1;i <= n + 1;i ++)sum[i] = sum[i - 1] + a[i];
        
        for (int i = 0;i <= n;i ++)STL[i][0] = a[i] + sum[i];
        for (int j = 1;j <= 19;j ++)
            for (int i = 0;i + (1 << j) - 1 <= n;i ++)
                STL[i][j] = max(STL[i][j - 1],STL[i + (1 << (j - 1))][j - 1]);
        for (int i = 1;i <= n + 1;i ++)STR[i][0] = a[i] - sum[i - 1];
        for (int j = 1;j <= 19;j ++)
            for (int i = 1;i + (1 << j) - 1 <= n + 1;i ++)
                STR[i][j] = max(STR[i][j - 1],STR[i + (1 << (j - 1))][j - 1]);        

        while (q --){
            ll b,y,tim;
            scanf("%lld%lld%lld",&b,&y,&tim);
            int l = upper_bound(x,x + n + 2,y) - x;
            int r = l - 1;
            bool right = true;
            int cnt = 0;
            while (1){
                // printf("%d %d %d\n",l,r,right);
                if (right){
                    int L = r + 1,R = n + 1;
                    while (L < R){
                        int mid = (L + R) >> 1;
                        // printf("qr %d %d = %lld\n",r + 1,mid,qr(r + 1,mid));
                        if (qr(r + 1,mid) > b - sum[l - 1])R = mid;
                        else L = mid + 1;
                    }
                    int p = R - 1;
                    // printf("p %d\n",p);
                    ll dis = x[p + 1] - y;
                    // printf("dis %lld\n",dis);
                    if (tim < dis){
                        int q = upper_bound(x,x + n + 2,y + tim) - x - 1;
                        r = max(r,q);
                        break;
                    }
                    tim -= dis;
                    if (p == r)cnt ++;
                    else cnt = 0;
                    r = p;
                    y = x[r + 1];
                }else{
                    int L = 0,R = l - 1;
                    while (L < R){
                        int mid = (L + R + 1) >> 1;
                        if (ql(mid,l - 1) > b + sum[r])L = mid;
                        else R = mid - 1;
                    }
                    int p = R + 1;
                    ll dis = y - x[p - 1];
                    if (tim < dis){
                        int q = lower_bound(x,x + n + 2,y - tim) - x;
                        l = min(l,q);
                        break;
                    }
                    tim -= dis;
                    if (p == l)cnt ++;
                    else cnt = 0;
                    l = p;
                    y = x[l - 1];
                }
                right ^= 1;
                if (cnt >= 4)break;
            }
            printf("%lld ",b + sum[r] - sum[l - 1]);
        }
        printf("\n");
    }
    return 0;
}