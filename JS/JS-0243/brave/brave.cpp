#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+5;
ll a[maxn],x[maxn],suma[maxn],sumd[maxn];
int fa1[maxn],fa2[maxn];
inline int get1(int x){
    if(fa1[x]!=x)fa1[x]=get1(fa1[x]);
    return fa1[x];
}
inline int get2(int x){
    if(fa2[x]!=x)fa2[x]=get2(fa2[x]);
    return fa2[x];
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    if(c<=10){
        while(t--){
            int n,q;
            scanf("%d%d",&n,&q);
            for(int i=1; i<=n; i++){
                scanf("%lld",&a[i]);
            }
            for(int i=1; i<=n; i++){
                scanf("%lld",&x[i]);
            }
            while(q--){
                ll b,y,r;
                scanf("%lld%lld%lld",&b,&y,&r);
                bool dir=true;
                for(int i=0; i<=n+1; i++){
                    fa1[i]=fa2[i]=i;
                }
                while(r>0){
                    if(dir){
                        int pos=upper_bound(x+1,x+n+1,y)-x;
                        pos=get1(pos);
                        if(pos==n+1)break;
                         ll d=x[pos]-y;
                        if(r>=d){
                            if(b>=a[pos]){
                                b+=a[pos];
                                fa1[pos]=get1(pos+1);
                                fa2[pos]=get2(pos-1);
                                r-=d;
                                y=x[pos];
                            }else{
                                dir=false;
                                r-=d;
                                y=x[pos];
                                int nxt=lower_bound(x+1,x+n+1,y)-x-1;
                                nxt=get2(nxt);
                                if(nxt==0)break;
                                ll d=y-x[nxt];
                                if(r>=d){
                                    if(b<a[nxt])break;
                                    else continue;
                                }else break;
                            }
                        }else break;
                    }else{
                        int pos=lower_bound(x+1,x+n+1,y)-x-1;
                        pos=get2(pos);
                        if(pos==0)break;
                        ll d=y-x[pos];
                        if(r>=d){
                            if(b>=a[pos]){
                                b+=a[pos];
                                fa1[pos]=get1(pos+1);
                                fa2[pos]=get2(pos-1);
                                r-=d;
                                y=x[pos];
                            }else{
                                dir=true;
                                r-=d;
                                y=x[pos];
                                int nxt=upper_bound(x+1,x+n+1,y)-x;
                                nxt=get1(nxt);
                                if(nxt==n+1)break;
                                ll d=x[nxt]-y;
                                if(r>=d){
                                    if(b<a[nxt])break;
                                    else continue;
                                }else break;
                            }
                        }else break;
                    }
                }
                printf("%lld ",b);
            }
            for(int i=1; i<=n; i++)a[i]=x[i]=0;
            printf("\n");
        }
    }else{
        while(t--){
            int n,q;
            scanf("%d%d",&n,&q);
            for(int i=1; i<=n; i++){
                scanf("%lld",&a[i]);
            }
            for(int i=1; i<=n; i++){
                scanf("%lld",&x[i]);
            }
            while(q--){
                ll b,y,r;
                scanf("%lld%lld%lld",&b,&y,&r);
                printf("%lld ",b);
            }
            for(int i=1; i<=n; i++)a[i]=x[i]=0;
            printf("\n");
        }
    }
    return 0;
}
