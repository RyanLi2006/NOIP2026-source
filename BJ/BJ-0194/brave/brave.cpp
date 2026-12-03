#include<bits/stdc++.h>
#define lb lower_bound
#define ub upper_bound
using namespace std;
typedef long long ll;
const ll N=5e5+10,K=21;
ll a[N],x[N],n,q,b,y,m,l,r,c,t;
ll p[N],s[N],P[N][K],S[N][K],w[N];
ll pk[N],sk[N];
inline ll ap(ll i){return a[i]+p[i];}
inline ll as(ll i){return a[i]+s[i];}
ll sl(){
    r=ub(x,x+n+2,y)-x;
    l=r-1;
    while(1){
        if(b<a[l]&&b<a[r]) return b;
        ll R=r,L=l;
        for(ll i=sk[r]-1;i>=0&&x[r]-y<=m;i--)
        if(as(S[r][i])<=b+s[R])
        r=S[r][i],i=min(i,sk[r]);
        if(as(r)<=b+s[R])
        r=sk[r]&&S[r][0]?S[r][0]:n+1;
        if(x[r]-y>m){
            ll t=ub(x,x+n+2,y+m)-x-1;
            return t<R?b:b+p[t]-p[R-1];
        }
        b+=s[R]-s[r],m-=x[r]-y,y=x[r];
        for(ll i=pk[l]-1;i>=0&&y-x[l]<=m;i--)
        if(ap(P[l][i])<=b+p[L])
        l=P[l][i],i=min(i,pk[l]);
        if(ap(l)<=b+p[L]) l=pk[l]?P[l][0]:0;
        if(y-x[l]>m){
            ll t=lb(x,x+n+2,y-m)-x;
            return t>L?b:b+s[t]-s[L+1];
        }
        b+=p[L]-p[l],m-=y-x[l],y=x[l];
    }
}
void sol(){
    scanf("%lld%lld",&n,&q);
    x[0]=-1e18,x[n+1]=1e18;
    s[n+1]=sk[n+1]=pk[n+1]=0; ll h=0;
    for(ll i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        p[i]=p[i-1]+a[i];
        while(h&&ap(w[h])<=ap(i))
        h--; P[i][pk[i]=0]=w[h],w[++h]=i;
        while(P[i][pk[i]])
        P[i][pk[i]+1]=pk[P[i][pk[i]]]>pk[i]?
        P[P[i][pk[i]]][pk[i]]:0,pk[i]++;
    }
    h=0;
    for(ll i=n;i>=1;i--){
        s[i]=s[i+1]+a[i];
        while(h&&as(w[h])<=as(i))
        h--; S[i][sk[i]=0]=w[h],w[++h]=i;
        while(S[i][sk[i]])
        S[i][sk[i]+1]=sk[S[i][sk[i]]]>sk[i]?
        S[S[i][sk[i]]][sk[i]]:0,sk[i]++;
    }
    for(ll i=1;i<=n;i++)
    scanf("%lld",&x[i]);
    while(q--){
        scanf("%lld%lld",&b,&y);
        scanf("%lld",&m);
        printf("%lld ",sl());
    }
    printf("\n");
}
int main(){//log^2 100??
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--) sol();
    return 0;
}