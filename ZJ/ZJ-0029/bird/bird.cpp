#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e5+10,mod=1e9+7;
ll c,T,n,p,a[N],b[N],ans;
map<vector<ll>,ll> mp;
ll qp(ll a,ll b){
    ll ct=1;
    while(b){
        if(b&1) ct=ct*a%mod;
        a=a*a%mod,b>>=1;
    }
    return ct;
}
ll get_sum(){
    ll ct=0;
    for(int i=1;i<=n;i++) ct+=b[i];
    return ct;
}
bool chk(){
    // for(int i=1;i<=n;i++) cout<<b[i]<<" ";
    // cout<<"\n";
    vector<ll> p;
    for(int i=1;i<=n;i++) p.push_back(b[i]);
    if(!mp[p]) mp[p]=1;
    else return 0;
    return 1;
}
ll vis[N];
void dfs(ll x,ll mx,ll mn){
    if(x>n){if(chk()) (ans+=qp(p,get_sum()))%=mod;return;}
    for(ll i=mn;i<=n;i++)
        if(i>=x||((!vis[x]||i==b[x-1])&&b[i]<x))
            b[x]=i,vis[i]=1,dfs(x+1,max(mx,i),mn),vis[i]=0;
    if(mx<x) b[x]=a[x],dfs(x+1,mx,x+1);
}
int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;ans=0;mp.clear();
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1,0,1);
        cout<<ans<<"\n";
    }
    return 0;
}