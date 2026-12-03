#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
using namespace std;
const ll db=0;
const ll inf=1e18;
const ll mod=1e9+7;
void solve(ll n,ll q,vector<ll>&a,vector<ll>&b,vector<vector<ll>>&tr,vector<ll>&w,vector<ll>&r){
    for(ll k=1;k<=q;k++){
        set<ll>vis;
        ll maxx=-inf,ans=inf;
        function<void(ll,ll,ll,ll)> dfs=[&](ll u,ll f,ll w,ll r){
            if(w<=0&&r<=0){
                queue<ll>q;
                vector<ll>d(n+1);
                vector<ll>g(n+1);
                for(ll j=1;j<=n;j++){
                    d[j]=tr[j].size();
                    for(auto v:tr[j])if(vis.count(v))d[j]--;
                    if(d[j]<=1)q.push(j);
                }
                while(!q.empty()){
                    ll u=q.front();q.pop();
                    vector<ll>h(2);
                    for(auto v:tr[u]){
                        if(vis.count(v))continue;
                        if(g[v])h.push_back(g[v]);
                        else{
                            d[v]--;
                            if(d[v]==1)q.push(v);
                        }
                    }
                    sort(h.begin(),h.end());
                    ll z=a[u];
                    for(ll i=h.size()-1;i>=0&&i>=h.size()-2;i--){
                        z+=h[i];
                    }
                    z=min(z,b[u]);
                    g[u]=z;
                    maxx=max(maxx,z);
                }
            }
            for(auto v:tr[u]){
                if(v==f)continue;
                if(vis.count(v))continue;
                if(w<=0)continue;
                vis.insert(v);
                dfs(v,u,w-1,r);
            }
            for(auto v:vis){
                if(r<=0)continue;
                dfs(v,u,w,r-1);
            }
        };
        for(ll i=1;i<=n;i++){
            dfs(i,0,w[k],r[k]);
            if(maxx>-inf)ans=min(ans,maxx);
        }
        cout<<ans<<"\n";
    }
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ll c,t;cin>>c>>t;
    while(t--){
        ll n,q;cin>>n>>q;
        vector<ll>a(n+1),b(n+1);
        for(ll i=1;i<=n;i++)cin>>a[i]>>b[i];
        vector<vector<ll>>tr(n+1);
        for(ll i=1;i<n;i++){
            ll u,v;cin>>u>>v;
            tr[u].push_back(v);
            tr[v].push_back(u);
        }
        vector<ll>w(q+1),r(q+1);
        for(ll i=1;i<=q;i++)cin>>w[i]>>r[i];
        solve(n,q,a,b,tr,w,r);
    }

    return 0;
}
