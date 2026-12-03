#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=500000+10;
const ll inf=1e16;
int tid,T,n,q;
ll a[maxn],p[maxn],s[maxn],f[2][25][maxn];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll x,at,ti;
    cin>>tid>>T;
    while(T--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++) scanf("%lld",&p[i]);
        for(int i=1;i<=n;i++) f[0][0][i]=2*s[i]-s[i-1],f[1][0][i]=s[i]-2*s[i-1];
        f[0][0][0]=f[1][0][0]=-inf;
        f[0][0][n+1]=f[1][0][n+1]=-inf;
        for(int i=1;i<=20;i++){
            f[0][i][0]=f[1][i][0]=-inf;
            f[0][i][n+1]=f[1][i][n+1]=-inf;
            for(int j=1;j<=n;j++){
                f[0][i][j]=max(f[0][i-1][j],f[0][i-1][max(0,j-(1<<(i-1)))]);
                f[1][i][j]=max(f[1][i-1][j],f[1][i-1][min(n+1,j+(1<<(i-1)))]);
            }
        }
        for(int o=1;o<=q;o++){
            scanf("%lld%lld%lld",&at,&x,&ti);
            ll ans=0;
            if(x>p[n]) ans=at;
            else {
                ll t=lower_bound(p+1,p+n+1,x)-p;
                ll l=t-1,r=t,tp=1,now=x;
                while(1){
                    if(at<a[l] && at<a[r]) break;
                    if(tp){
                        if(r>n) break;
                        if(at<a[r] || ti<p[r]-now){
                            ti-=(p[r]-now);
                            now=p[r]; tp^=1;
                            if(ti<=0) break;
                            continue;
                        }
                        ll pos=r,pat=at-s[r-1];
                        for(int i=20;i>=0;i--) if(f[1][i][pos]<=pat) pos=min((ll)n+1,pos+(1<<i));
                        ll pr=upper_bound(p+1,p+n+1,now+ti)-p-1; pos--;
                        if(pr<=pos){
                            at+=s[pr]-s[r-1];
                            break;
                        } else {
                            at+=s[pos]-s[r-1];
                            ti-=(p[pos+1]-now);
                            r=pos+1; now=p[pos+1]; tp^=1;
                            if(ti<=0 || pos==n) break;
                        }
                    } else {
                        if(l<1) break;
                        if(at<a[l] || ti<now-p[l]){
                            ti-=(now-p[l]);
                            now=p[l]; tp^=1;
                            if(ti<=0) break;
                            continue;
                        }
                        ll pos=l,pat=at+s[l];
                        for(int i=20;i>=0;i--) if(f[0][i][pos]<=pat) pos=max(0ll,pos-(1<<i));
                        ll pl=lower_bound(p+1,p+n+1,now-ti)-p; pos++;
                        if(pl>=pos){
                            at+=s[l]-s[pl-1];
                            break;
                        } else {
                            at+=s[l]-s[pos-1];
                            ti-=(now-p[pos-1]);
                            l=pos-1; now=p[pos-1]; tp^=1;
                            if(ti<=0 || pos==1) break;
                        }
                    }
                }
                ans=at;
            }
            if(o==q) printf("%lld\n",ans);
            else printf("%lld ",ans);
        }
    }
    return 0;
}