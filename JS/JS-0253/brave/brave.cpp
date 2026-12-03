#include<bits/stdc++.h>
#define inf 1000000007
using namespace std;
int c,T,n,q,a[500005],x[500005],prv[500005],nxt[500005],h,t,cnt;
long long b,y,r;
bool vis[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
  //          cnt++;
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)
            scanf("%d",a+i);
        for(int i=1;i<=n;i++)
            scanf("%d",x+i);
   /*     if(cnt==72){
            printf("%d %d\n",n,q);
            for(int i=1;i<=n;i++)
                printf("%d ",a[i]);
            puts("");
            for(int i=1;i<=n;i++)
                printf("%d ",x[i]);
            puts("");
        }
     */   for(int tt=1;tt<=q;tt++){
            x[n+1]=inf,x[0]=-inf;
            for(int i=1;i<=n;i++)
                prv[i]=i-1,nxt[i]=i+1,vis[i]=false;
            h=1,t=n;
            scanf("%lld%lld%lld",&b,&y,&r);
 /*           if(cnt==72){
                printf("%lld %lld %lld\n",b,y,r);
            }
   */         while(r){
                int idx=0,tmp=0;
                for(int i=h;i<=t;i=nxt[i]){
                    if(x[i]>y){
                        idx=i;
                        break;
                    }
                }
//                cout<<"boom "<<idx<<' '<<r<<endl;
                if(!idx||r<0)
                    break;
                tmp=prv[idx];
                for(int i=idx;i<=t;i=nxt[i]){
                    r-=x[i]-y;
                    y=x[i];
                    if(r<0||b<a[i])
                        break;
                    b+=a[i],y=x[i],tmp=i;
  //                  cout<<i<<' '<<b<<' '<<y<<endl;
                }
   //             cout<<"check1 "<<b<<' '<<y<<' '<<r<<' '<<tmp<<' '<<idx<<endl;
                nxt[prv[idx]]=nxt[tmp],prv[nxt[tmp]]=prv[idx];
                if(vis[nxt[tmp]])
                    break;
                else
                    vis[nxt[tmp]]=true;
                if(r<0||tmp==t){
                    if(tmp==t)
                        t=prv[idx],nxt[prv[idx]]=n+1;
                    break;
                }
                idx=nxt[tmp];
                tmp=prv[idx];
                for(int i=prv[idx];i>=h;i=prv[i]){
   //                     cout<<"??? "<<i<<' '<<r<<' '<<y<<endl;
                    r-=y-x[i];
                    y=x[i];
  //                      cout<<"??? "<<i<<' '<<r<<' '<<y<<endl;
                    if(r<0||b<a[i])
                        break;
                    b+=a[i],y=x[i],tmp=i;
   //                 cout<<i<<' '<<b<<' '<<y<<endl;
                }
                prv[idx]=prv[tmp],nxt[prv[tmp]]=idx;
                if(vis[prv[tmp]])
                    break;
                else
                    vis[prv[tmp]]=true;
                if(r<0||tmp==h){
                    if(tmp==h)
                        h=idx,prv[idx]=0;
                    break;
                }
                if(h>t)
                    break;
   //             cout<<"check2 "<<b<<' '<<y<<' '<<r<<' '<<tmp<<' '<<idx<<endl;
            }
  //          if(cnt!=72)
                printf("%lld ",b);
        }
        puts("");
    }
    return 0;
}
