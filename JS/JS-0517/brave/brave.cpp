#include<bits/stdc++.h>
using namespace std;
const int maxn=500005;
long long a[maxn],x[maxn];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    if(c<=25){
        while(t--){
            memset(a,0,sizeof(a));
            memset(x,0,sizeof(x));
            int n,q;
            scanf("%d%d",&n,&q);
            for(int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
            }
            for(int i=1;i<=n;i++){
                scanf("%lld",&x[i]);
            }
            while(q--){
                long long b,y,r;
                cin>>b>>y>>r;
                int lp=lower_bound(x,x+1+n,y)-x;
                int rp;
                if(lp==0){
                    rp=lp+1;
                }
                else{
                    lp--;
                    rp=lp+1;
                }
                long long np=y;
                int fa=1;
                long long ans=b;
                while(r>=0){
                    if(fa==1){
                        if(rp>n)break;
                        long long dis=x[rp]-np;
                        if(dis>r){
                            break;
                        }
                        else{
                            r-=dis;
                            np=x[rp];
                            if(ans>=a[rp]){
                                ans+=a[rp];
                                rp++;
                            }
                            else{
                                fa=0;
                            }
                        }
                    }
                    else{
                        if(lp<1)break;
                        long long dis=np-x[lp];
                        if(dis>r){
                            break;
                        }
                        else{
                            r-=dis;
                            np=x[lp];
                            if(ans>=a[lp]){
                                ans+=a[lp];
                                lp--;
                            }
                            else{
                                fa=1;
                            }
                        }
                    }
                    if(r==0)break;
                    if(ans<a[lp]&&ans<a[rp]&&lp!=0&&rp!=n+1)break;
                }
                printf("%lld ",ans);
            }
            printf("\n");
        }
    }
}
