#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
ll c,t;
ll n,q,x[N],a[N],pre[N],maxn[N],id[N],b,y,tim;
ll l,r;
bool face;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        for(ll i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            pre[i]=a[i]+pre[i-1];
            if(maxn[i-1]<a[i]-pre[i-1]){
                maxn[i]=a[i]-pre[i-1];
                id[i]=i;
            }
            else{
                maxn[i]=maxn[i-1];
                id[i]=id[i-1];
            }
        }
        for(ll i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        for(ll i=1;i<=q;i++){
            scanf("%lld%lld%lld",&b,&y,&tim);
            if(y<x[1]){
                ll l=1,r=n;
                while(l<r){
                    ll mid=(l+r)/2;
                    if(x[mid]-y>tim){
                        r=mid;
                    }
                    else{
                        l=mid+1;
                    }
                }
                l--;
                while(l>=1){
                    if(maxn[l]<=b){
                        b+=pre[l];
                        break;
                    }
                    l=id[l]-1;
                }
                printf("%lld ",b);
                continue;
            }
            l=0;face=1;
            while(x[l+1]<y&&l<n){
                l++;
            }
            r=l+1;
            while(tim>=abs(x[(!face)*l+(face)*r]-y)){
                if(a[l]>b&&a[r]>b){
                    break;
                }
                if(face){
                    if(r>n){
                        break;
                    }
                    if(b>=a[r]){
                        b+=a[r];
                        tim-=x[r]-y;
                        y=x[r];
                        r++;
                    }
                    else{
                        tim-=x[r]-y;
                        y=x[r];
                        face=0;
                    }
                }
                else{
                    if(l<1){
                        break;
                    }
                    if(b>=a[l]){
                        b+=a[l];
                        tim-=y-x[l];
                        y=x[l];
                        l--;
                    }
                    else{
                        tim-=y-x[l];
                        y=x[l];
                        face=1;
                    }
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
