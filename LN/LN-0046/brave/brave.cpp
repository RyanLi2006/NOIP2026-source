

#include<bits/stdc++.h>
#define ll long long
const int N=5e5+10;
namespace fzx{
    ll a[N],x[N];
    bool vis[N];
    void main(int T){
        while(T--){
            memset(vis,false,sizeof vis);
            int n,q;
            scanf("%d%d",&n,&q);
            for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
            for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
            while(q--){
                ll B,Y,R,dir=1,now=1;
                bool last=false,outed=false;
                scanf("%lld%lld%lld",&B,&Y,&R);
                while(x[now]<Y&&now<=n+1)now++;
                if(R<x[now]-Y){
                    printf("%lld ",B);
                    outed=true;
                    continue;
                }
                if(Y>x[now]){
                    printf("%lld ",B);
                    outed=true;
                    continue;
                }
                R-=x[now]-Y;
                if(B>=a[now])B+=a[now],vis[now]=true,last=true;
                else dir*=-1,last=false;
                while(R>0){
                    int next=now+dir;
                    for(;next<=n+1&&next>=0&&vis[next]==true;next++);
                    if(next>n||next<1){
                        printf("%lld ",B);
                        outed=true;
                        break;
                    }
                    if(R<std::abs(x[next]-x[now])){
                        printf("%lld ",B);
                        outed=true;
                        break;
                    }
                    R-=std::abs(x[next]-x[now]);
                    if(B>=a[next])B+=a[next],vis[next]=true,last=true;
                    else{
                        dir*=-1;
                        if(last==false){
                            printf("%lld ",B);
                            outed=true;
                            break;
                        }
                        last=false;
                    }
                    now=next;
                }
                if(outed==false)printf("%lld ",B);
            }
            puts("");
        }
    }
}
namespace subC{
    ll a[N],x[N],pre[N],need[N],need_max[N];
    void main(int T){
        while(T--){
            memset(pre,0,sizeof pre);
            memset(need,0,sizeof need);
            memset(need_max,0,sizeof need_max);
            int n,q;
            scanf("%d%d",&n,&q);
            for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
            for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
            for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
            for(int i=1;i<=n;i++)need[i]=a[i]-pre[i-1];
            for(int i=1;i<=n;i++)need_max[i]=std::max(need_max[i-1],need[i]);
            while(q--){
                long long b,y,R;
                scanf("%lld%lld%lld",&b,&y,&R);
                int l=0,r=n;
                while(l<r){
                    int mid=(l+r+1)>>1;
                    if(need_max[mid]<=b)l=mid;
                    else r=mid-1;
                }
                if(x[l]<=R){
                    printf("%lld",b+pre[l]);
                    if(!q)puts("");
                    else printf(" ");
                }
                else{
                    int lr=0,rr=n;
                    while(lr<rr){
                        int mid=(lr+rr+1)>>1;
                        if(x[mid]<=R)lr=mid;
                        else rr=mid-1;
                    }
                    printf("%lld",b+pre[lr]);
                    if(!q)puts("");
                    else printf(" ");
                }
            }
            puts("");
        }
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    scanf("%d%d",&C,&T);
    if(C>=15&&C<=17)subC::main(T);
    else fzx::main(T);
    return 0;
}

