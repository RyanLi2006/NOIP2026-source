#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,T,n,q;
bool vis[N];
ll a[N],p[N];
ll s[N];
ll f[N];
void brute(){
    for(int i=1;i<=q;i++){
        for(int j=1;j<=n;j++) vis[j]=false;
        ll k,x,r;
        scanf("%lld%lld%lld",&k,&x,&r);
        ll d=1,L,R;

        if(x>p[n]){printf("%lld ",k);continue;}
        int ni=upper_bound(p+1,p+n+1,x)-p;
        if(p[ni]-x>r){printf("%lld ",k);continue;}
        r-=(p[ni]-x);
        if(k>=a[ni])L=ni-1,R=ni+1,k+=a[ni],vis[ni]=true;
        else{
            d=-1,R=ni,L=ni-1,vis[ni]=true;
            /*
            if(ni==0){printf("%lld ",k);continue;}
            if(x-p[ni]>r){printf("%lld ",k);continue;}
            r-=(p[ni]-x),x=p[ni];
            if(k>=a[ni])L=ni-1,R=ni+1,k+=a[ni],vis[ni]=true;
            else {printf("%lld ",k);continue;}
            */
        }

        while(true){
            if(d==1){
                if(R>n) break;
                if(p[R]-p[ni]>r) break;
                r-=(p[R]-p[ni]),ni=R;
                if(k>=a[ni]) R++,k+=a[ni];
                else{
                    if(vis[ni]) break;
                    d=-1;
                }
                vis[ni]=true;
            }
            else if(d==-1){
                if(L<1) break;
                if(p[ni]-p[L]>r) break;
                r-=(p[ni]-p[L]),ni=L;
                if(k>=a[ni]) L--,k+=a[ni];
                else{
                    if(vis[ni]) break;
                    d=1;
                }
                vis[ni]=true;
            }
        }
        printf("%lld ",k);
    }
}
void C(){
    for(int i=1;i<=n;i++) f[i]=max(f[i-1],a[i]-s[i-1]);
    for(int i=1;i<=q;i++){
        ll k,x,r;
        scanf("%lld%lld%lld",&k,&x,&r);
        int ans1=upper_bound(f+1,f+n+1,k)-f-1;
        int ans2=upper_bound(p+1,p+n+1,r+x)-p-1;
        int ans=min(ans1,ans2);
        printf("%lld ",k+s[ans]);
    }
}
void solve(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++) scanf("%lld",&p[i]);
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    if(c<=9) brute();
    else if(c<=17) C();
    printf("\n");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--) solve();
    return 0;
}