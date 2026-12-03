#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
long long a[N],x[N],suma[N],dp[N];
unordered_map<long long,bool> mp;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    if(c <= 9){
        while(t--){
            int n,q;
            scanf("%d%d",&n,&q);
            for(int i = 1;i <= n;i++){
                scanf("%lld",&a[i]);
            }
            for(int i = 1;i <= n;i++){
                scanf("%lld",&x[i]);
            }
            x[0] = -1e10; x[n + 1] = 1e10;
            while(q--){
                long long b,y,sum;
                scanf("%lld%lld%lld",&b,&y,&sum);
                int l,r,d = 1;
                for(int i = 0;i <= n;i++){
                    if(y > x[i] && y < x[i + 1]){
                        l = i; r = i + 1;
                    }
                }
                mp.clear();
                while(((d == 1 && r <= n) || (d == -1 && l >= 1)) && sum > 0){
                    if(d == 1){
                        while(r <= n){
                            sum -= (x[r] - y);
                            y = x[r];
                            if(sum < 0){
                                break;
                            }
                            if(b < a[r]){
                                d = -d;
                                break;
                            }
                            b += a[r];
                            r++;
                        }
                    }else{
                        while(l >= 1){
                            sum -= (y - x[l]);
                            y = x[l];
                            if(sum < 0){
                                break;
                            }
                            if(b < a[l]){
                                d = -d;
                                break;
                            }
                            b += a[l];
                            l--;
                        }
                    }
                    if(mp.count(y)){
                        break;
                    }
                    mp[y] = 1;
                }
                printf("%lld ",b);
            }
            printf("\n");
        }
    }else{
        while(t--){
            int n,q;
            scanf("%d%d",&n,&q);
            for(int i = 1;i <= n;i++){
                scanf("%lld",&a[i]);
            }
            for(int i = 1;i <= n;i++){
                scanf("%lld",&x[i]);
            }
            for(int i = 1;i <= n;i++){
                suma[i] = suma[i - 1] + a[i];
            }
            for(int i = 1;i <= n;i++){
                dp[i] = dp[i - 1] + max(a[i] - (suma[i - 1] + dp[i - 1]),0ll);
            }
            while(q--){
                long long b,y,sum;
                scanf("%lld%lld%lld",&b,&y,&sum);
                int pos1 = upper_bound(x + 1,x + n + 1,y + sum) - x - 1;
                int pos2 = upper_bound(dp + 1,dp + n + 1,b) - dp - 1;
                printf("%lld ",suma[min(pos1,pos2)] + b);
            }
            printf("\n");
        }
    }

    return 0;
}