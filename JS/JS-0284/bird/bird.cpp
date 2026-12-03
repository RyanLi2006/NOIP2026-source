#include<bits/stdc++.h>
using namespace std;
const int N=5005;
typedef long long ll;
const ll mod=1e9+7;
ll c,T,n,p,res,a[N],b[N],fac[N],inv[N],vis[N];
map<string,ll>mp;
ll qpow(ll a,ll p){
    ll res=1;
    while(p){
        if(p%2==1) res=res*a%mod;
        a=a*a%mod;
        p/=2;
    }
    return res;
}
void init(){
    fac[0]=1;
    inv[0]=1;
    for(int i=1;i<=5000;i++){
        fac[i]=fac[i-1]*i%mod;
        inv[i]=inv[i-1]*qpow(i,mod-2)%mod;
    }
    return;
}
ll query(ll x,ll y){
    return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
void solveA(){
    ll ans=0;
    for(int i=n;i<=n*2;i++){
        ans=(ans+qpow(p,i)*query(i-1,n-1)%mod)%mod;
    }
    cout<<ans<<'\n';
    return;
}
void dfs(int dep,string s){
    if(dep<=n+1){
        ll S=0;
        for(int i=0;i<n;i++) S+=(s[i]-'0');
        if(mp.find(s)==mp.end()){
            mp[s]++;
            res=(res+qpow(p,S))%mod;
        }
        if(dep==n+1) return;
    }
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            string t=s;
            for(int j=l;j<i;j++) t[j-1]=char(i+'0');
            for(int r=i;r<=n;r++){
                t[r-1]=char(i+'0');
                dfs(dep+1,t);
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    init();
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        int subA=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            b[i]=a[i];
            if(a[i]!=i) subA=0;
        }
        res=0;
        mp.clear();
        if(n<=6){
            string str="";
            for(int i=1;i<=n;i++) str+=(a[i]+'0');
            dfs(1,str);
            cout<<res<<'\n';
        }
        else if(subA){
            solveA();
        }
    }
    return 0;
}
