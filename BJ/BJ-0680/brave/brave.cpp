#include<bits/stdc++.h>
using namespace std;
long long b,c,d,T,n,q,a[500010],l,r,t,x[500010],need[500010],y,s[500010],cnt,pos;
struct M{
    long long w,id;
}z[500010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){scanf("%lld",&a[i]);s[i]=s[i-1]+a[i];}
        for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
        if(c>=15&&c<=17){
            cnt=0;
            for(int i=1;i<=n;i++){
                need[i]=a[i]-s[i-1];
                if(need[i]>z[cnt].w){z[++cnt].w=need[i];z[cnt].id=i;}
            }
        }
        for(int i=1;i<=q;i++){
            scanf("%lld%lld%lld",&b,&y,&t);
            if(c>=15&&c<=17){
                l=0,r=n+1;
                while(l+1<r){
                    int mid=(l+r)/2;
                    if(x[mid]-y>t) r=mid;
                    else l=mid;
                }
                pos=l;
                l=0,r=cnt+1;
                while(l+1<r){
                    int mid=(l+r)/2;
                    if(b<z[mid].w) r=mid;
                    else l=mid;
                }
                pos=min(pos,z[r].id-1);
                printf("%lld ",b+s[pos]);
                continue;
            }
            l=0,r=n+1,d=1;
            while(l+1<r){
                int mid=(l+r)/2;
                if(x[mid]>y) r=mid;
                else l=mid;
            }
            long long pos=y;
            while(true){
                if(a[l]>b&&a[r]>b) break;
                if(l==0&&d==0) break;
                if(r==n+1&&d==1) break;
                if(d==0){
                    t-=(pos-x[l]);
                    pos=x[l];
                    if(t<0) break;
                    if(a[l]>b) d=1;
                    else{b+=a[l];l--;}
                }
                if(d==1){
                    t-=(x[r]-pos);
                    pos=x[r];
                    if(t<0) break;
                    if(a[r]>b) d=0;
                    else{b+=a[r];r++;}
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
}