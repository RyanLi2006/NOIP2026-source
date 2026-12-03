#include<bits/stdc++.h>
#define N 600005
#define int long long
using namespace std;
bool to;int b,y,r,ls,rs,sr,nw;
int C,T,a[N],x[N],n,q;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
        for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
        while(q--){
            sr=0,ls=0,rs=0,nw=0;to=0;
            scanf("%lld%lld%lld",&b,&y,&r);
            for(int i=1;i<=n;i++){
                if(x[i]>y){sr=i;break;}
            }
            if(!sr){
                printf("%lld ",b);
                continue;
            }
            if(sr==1&&a[1]>b){
                printf("%lld ",b);
                continue;
            }
            if(a[sr]<=b){
                if(r<x[sr]-y){
                    printf("%lld ",b);
                    continue;
                }
                ls=rs=nw=sr,b+=a[sr];
                r-=x[sr]-y;to=1;
            }
            else if(a[sr-1]<=b){
                if(r<x[sr]-x[sr-1]+x[sr]-y){
                    printf("%lld ",b);
                    continue;
                }
                ls=rs=nw=sr-1;b+=a[sr-1];
                r-=x[sr]-x[sr-1]+x[sr]-y;to=0;
            }else{
                printf("%lld ",b);
                continue;
            }
            if(rs==n&&to){
                printf("%lld ",b);
                continue;
            }
            if(ls==1&&!to){
                printf("%lld ",b);
                continue;
            }
            while(r>=0){
                if(ls>1&&rs<n&&a[ls-1]>b&&a[rs+1]>b)break;
                if(ls==1&&rs<n&&a[rs+1]>b)break;
                if(rs==n&&ls>1&&a[ls-1]>b)break;
                if(ls==1&&rs==n)break;
                if(to){
                    r-=x[rs]-x[nw];nw=rs;
                    if(r<0)break;
                    for(int i=rs+1;i<=n;i++){
                        if(a[i]<=b){
                            r-=x[i]-x[rs];
                            if(r<0)break;
                            nw=rs=i,b+=a[i];
                        }else{
                            r-=2*(x[i]-x[rs]);
                            nw=rs,to=0;break;
                        }
                    }if(rs==n)break;
                }else{
                    r-=x[nw]-x[ls];nw=ls;
                    if(r<0)break;
                    for(int i=ls-1;i>=1;i--){
                        if(a[i]<=b){
                            r-=x[ls]-x[i];
                            if(r<0)break;
                            nw=ls=i,b+=a[i];
                        }else{
                            r-=2*(x[ls]-x[i]);
                            nw=ls,to=1;break;
                        }
                    }
                    if(ls==1)break;
                }
            }printf("%lld ",b);
        }printf("\n");
    }
    return 0;
}
