#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=2e5+10,P=1000000007;
bitset<N>vs;
ll q[N],b[10],t,n,p,x,s;
ll cl(){
    ll y=0;
    for(ll i=1;i<=n;i++)
    y=y*(n+1)+b[i];
    return y;
}
void dfs(ll y){
    vs[y]=1; ll ss=0;
    ll a[10];
    for(ll i=n;i>=1;i--)
    a[i]=y%(n+1),y/=(n+1),ss+=a[i];
    s=(s+q[ss])%P;
    for(ll l=1;l<=n;l++)
    for(ll r=l;r<=n;r++)
    for(ll x=l;x<=r;x++){
        for(ll i=1;i<=n;i++)
        b[i]=a[i];
        for(ll i=l;i<=r;i++)
        b[i]=x; ll y=cl();
        if(!vs[y]) dfs(y);
    }
}
void sol(){
    scanf("%lld%lld",&n,&p);
    q[0]=1,vs=0,s=0;
    for(ll i=1;i<=50;i++)
    q[i]=q[i-1]*p%P;
    for(ll i=1;i<=n;i++)
    scanf("%lld",&b[i]);
    dfs(cl());
    printf("%lld\n",s);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&t,&t);
    while(t--) sol();
    return 0;
}