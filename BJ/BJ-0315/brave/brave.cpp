#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,q,a[500010],x[500010],b,y,rr,tt;
bool v;
bitset<500010>vis;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        x[0]=-10;
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&rr);
            tt=0;
            v=1;
            for(int i=0;i<=n;i++){
                vis[i]=0;
            }
            ll r=upper_bound(x+1,x+1+n,y)-x;
            ll l=r-1;
            ll nxt=r;
            while(tt<=rr && nxt>=1 && nxt<=n){
                tt+=abs(y-x[nxt]);
                //cout<<nxt<<' '<<y<<' '<<tt<<' '<<b<<'\n';
                y=x[nxt];
                vis[nxt]=1;
                if(tt<=rr){
                    if(b>=a[nxt]){
                        b+=a[nxt];
                        if(v==1){
                            ++r;
                            nxt=r;
                        }else{
                            --l;
                            nxt=l;
                        }
                    }else{
                        if(v==1){
                            nxt=l;
                        }else{
                            nxt=r;
                        }
                        v=!v;
                    }
                }
                if(vis[nxt] && a[nxt]>b){
                    break;
                }
            }
            printf("%lld ",b);
        }
        putchar('\n');
    }
    return 0;
}


/*
O(qn+qlogn)
*/
