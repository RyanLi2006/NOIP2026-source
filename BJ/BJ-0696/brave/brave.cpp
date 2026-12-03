#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[500001],x[500001],is[500001],b,y,r;
int nex(int pos,int dir){
    if(dir==1){
        for(int res=pos+1;res<=n;res++)if(is[res]==0)return res;
        return n+1;
    }
    if(dir==-1){
        for(int res=pos-1;res>=1;res--)if(is[res]==0)return res;
        return 0;
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;scanf("%lld%lld",&c,&t);while(t--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
        for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&r);
            if(y>x[n]){
                printf("%lld ",b);
                memset(is,0,sizeof(is));
                continue;
            }
            int st=1,l=1,R=n;
            while(l<=R){
                int mid=(l+R)/2;
                if(x[mid]<y)l=mid+1;
                else R=mid-1,st=mid;
            }
            r-=x[st]-y;
            int posg=st,posf=1;
            while(r>=0){
                if(is[posg]==0&&nex(posg,-posf)!=0&&nex(posg,-posf)!=n+1&&b<a[posg]&&b<a[nex(posg,-posf)])break;
                if(is[posg]==0){
                    if(b>=a[posg]){
                        is[posg]=1,b+=a[posg];
                        if((posg==n&&posf==1)||(posg==1&&posf==-1))break;
                    }
                    else posf=-posf;
                }
                if(nex(posg,posf)==0||nex(posg,posf)==n+1)break;
                r-=abs(x[posg]-x[nex(posg,posf)]);
                posg=nex(posg,posf);
            }
            printf("%lld ",b);
            memset(is,0,sizeof(is));
        }
        printf("\n");
    }
    return 0;
}