#include<bits/stdc++.h>

using namespace std;
#define maxn 200005
int c,t,n,rp;
int a[maxn],b[maxn];
#define ll long long
#define mod 1000000007
ll ans=0;
ll qpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
int p[maxn];
bool check(){
    for(int i=1;i<=n;i++){
        b[i] = a[i];
    }
    for(int i=1;i<=n;i++){
        if(p[i]==b[i]) continue;
        if((p[i]<i&&p[i])||(b[i]&&!p[i])) return 0;
        for(int j=i;j<=((i==1)?n:p[i]-i+p[i]);j++){
            b[j] = p[i];
        }
    }
    return 1;
}
void dfs(int i){
    if(i>n){
        if(check()) {
            ll sav=0;
            for(int i=1;i<=n;i++) sav+=p[i];//,cerr<<p[i]<<' ';
            // cerr<<'\n';
            ans=(ans+qpow(rp,sav))%mod;
        }
        return;
    }
    for(int j=0;j<=n;j++){
        p[i] = j;
        dfs(i+1);
    }
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>rp;
        ans=0;
        for(int i=1;i<=n;i++) {cin>>a[i];};
        dfs(1);
        cout<<(ans)%mod<<'\n';
    }
    ;

    return 0;
}