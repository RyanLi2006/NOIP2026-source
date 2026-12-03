#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
typedef long long ll;
int c,T,n,q,lg[N];
ll a[N],x[N],s[N],pre[N];
void solve(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++)scanf("%lld",&x[i]);

    a[0]=1e18;x[0]=-1e18;
    a[n+1]=1e18;x[n+1]=1e18;
    while(q--){
        ll b,y,R;scanf("%lld%lld%lld",&b,&y,&R);
        int k=lower_bound(x,x+2+n,y)-x;
        int l=k-1,r=k;bool is_t=0;
        while(1){
            while(r<=n){
                if(x[r]-y>R){
                    is_t=1;break;
                }
                R-=(x[r]-y);//
                y=x[r];
                if(b>=a[r]){
                    b+=a[r];r++;//
                }else break;
            }
            if(r==n+1)break;
            if(is_t)break;
            while(l>=1){//
                if(y-x[l]>R){
                    is_t=1;break;
                }
                R-=(y-x[l]);y=x[l];
                if(b>=a[l]){
                    b+=a[l];l--;
                }else break;
            }
            if(is_t)break;
            if(l==0 || r==n+1)break;
            if(b<a[l] && b<a[r])break;
        }
        printf("%lld ",b);
    }
    printf("\n");
}
void n_solve(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
    for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)pre[i]=max(pre[i-1],a[i]-s[i-1]);
    while(q--){
        ll b,y,R;
        scanf("%lld%lld%lld",&b,&y,&R);
        int l=1,r=n;
        while(l<=r){
            int mid=(l+r)>>1;
            if(pre[mid]<=b)l=mid+1;
            else r=mid-1;
        }
        int p=l-1,k=upper_bound(x+1,x+1+n,y+R)-x-1;
        p=min(p,k);
        printf("%lld ",b+s[p]);
    }
    printf("\n");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        if(c>=15 && c<=17)n_solve();
        else solve();
    }
    return 0;
}
/*
0 1
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000
*/
