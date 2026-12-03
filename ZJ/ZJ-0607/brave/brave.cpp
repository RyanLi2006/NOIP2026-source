#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=5e5+5;
int c,T,n,q,a[N],x[N];
ll ans[N],pre[N];

struct node{
    int id,b,y,r;
}d[N];

bool cmp(const node A,const node B){
    if(A.b!=B.b)
        return A.b<B.b;
    return A.r<B.r;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    for(;T--;){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)
            scanf("%d",&a[i]);
        for(int i=1;i<=n;i++)
            scanf("%d",&x[i]);
        for(int i=1;i<=q;i++)
            scanf("%d%d%d",&d[i].b,&d[i].y,&d[i].r);
        bool ok=true;
        for(int i=1;i<=q&&ok;i++)
            if(d[i].r>1000)
                ok=false;
        if(ok){//A
            for(int k=1;k<=q;k++){
                int zd,yd;
                if(d[k].y<x[1]){
                    zd=0;
                    yd=1;
                }else if(x[n]<d[k].y){
                    zd=n;
                    yd=n+1;
                }else{
                    for(int i=1;i<=n;i++)
                        if(x[i]>d[k].y){
                            zd=i-1;
                            yd=i;
                            break;
                        }
                }
                ans[k]=d[k].b;
                int fx=1;
                if(zd<n){
                    for(int i=1;i<=d[k].r;i++){
                        d[k].y+=fx;
                        if(yd<=n&&fx==1&&d[k].y==x[yd]){
                            if(ans[k]<a[yd])
                                fx=-1;
                            else{
                                ans[k]+=a[yd];
                                a[yd]=0;
                                yd++;
                            }
                        }else if(0<zd&&fx==-1&&d[k].y==x[zd]){
                            if(ans[k]<a[zd])
                                fx=1;
                            else{
                                ans[k]+=a[zd];
                                a[zd]=0;
                                zd--;
                            }
                        }
                    }
                }
            }
            for(int i=1;i<=q;i++)
                printf("%lld ",ans[i]);
            printf("\n");
            continue;
        }
        ok=true;
        for(int i=1;i<=q&&ok;i++)
            if(d[i].y>x[1])
                ok=false;
        if(ok){//B
            sort(d+1,d+q+1,cmp);
            for(int i=1;i<=n;i++)
                pre[i]=pre[i-1]+a[i];
            int w=1;
            ll js=0;
            for(int i=1;i<=q;i++){
                while(a[w]<=d[i].b+js){
                    js+=a[w];
                    w++;
                }
                ans[i]=w-1;
            }
            for(int i=1;i<=q;i++){
                int w=ans[i];
                while(w>0&&x[w]-d[i].y>d[i].r)
                    w--;
                ans[i]=d[i].b+pre[w];
            }
            for(int i=1;i<=q;i++)
                printf("%lld ",ans[i]);
            printf("\n");
            continue;
        }
    }
    return 0;
}
