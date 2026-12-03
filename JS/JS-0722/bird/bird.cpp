#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,c,T,res,mod=1e9+7,p;
set<vector<ll>>s;
ll pwp(ll a,ll b){
    ll res=1;
    while(b){
        if(b%2)
            res=(res*a)%mod;
        a=(a*a)%mod;
        b/=2;
    }
    return res;
}
void dfs(vector<ll>e){
    vector<ll>tmp;
    for(ll i=1;i<=n;i++)
        for(ll j=i;j<=n;j++){
            for(ll k=i;k<=j;k++){
                tmp=e;
                for(ll l=i;l<=j;l++)
                    tmp[l]=k;
                if(s.find(tmp)==s.end()){
                    s.insert(tmp);
                    dfs(tmp);
                }
            }
        }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        s.clear();
        vector<ll>e;
        e.push_back(0);
        for(ll i=1;i<=n;i++){
            ll a;
            cin>>a;
            e.push_back(a);
        }
        s.insert(e);
        dfs(e);
        ll ans=0;
        for(auto i:s){
            ll tmp=0;
            for(auto j:i)
                tmp+=j;
            ans=(ans+pwp(p,tmp))%mod;
        }
        cout<<ans<<"\n";
    }
}
