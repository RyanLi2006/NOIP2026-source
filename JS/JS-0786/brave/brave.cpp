#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],y;
long long m,b;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%d",&x[i]);
        }
        for(int i=1;i<=q;i++){
            scanf("%lld%d%lld",&b,&y,&m);
            int id=upper_bound(x+1,x+1+n,y)-x;
            bool dir=1;
            int l=id-1,r=id;
            m-=x[r]-y;
            while(m>=0){
                if(l<1&&dir==0)break;
                if(r>n&&dir==1)break;
                if(b<a[r]&&b<a[l])break;
                if(dir==1){
                    if(b>=a[id]){
                        b+=a[id];
                        r++;
                        m-=x[r]-x[id];
                        id=r;
                    }else{
                        dir=0;
                        m-=x[r]-x[l];
                        id=l;
                    }
                }else{
                    if(b>=a[id]){
                        b+=a[id];
                        l--;
                        m-=x[id]-x[l];
                        id=l;
                    }else{
                        dir=1;
                        m-=x[r]-x[l];
                        id=r;
                    }
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
