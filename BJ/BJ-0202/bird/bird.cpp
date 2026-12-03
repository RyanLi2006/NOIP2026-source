#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;

int CASE,T;
int n,p;
int a[5010];
vector<int> g[120000];

int qpow(int b,int w){
    b%=mod;
    int res=1;
    while(w){
        if(w&1) res=res*b%mod;
        b=b*b%mod;
        w>>=1;
    }
    return res;
}

namespace sub1{
    int tot;
    map<deque<int>,int> mp;
    map<int,deque<int>> np;
    deque<int> now;
    bool vis[120000];
    void solve(){
        if(mp.find(now)==mp.end()) {
                mp[now]=++tot;
                np[tot]=now;
        }
        for(int i=1;i<=n;i++){
            for(int l=1;l<=i;l++){
                for(int r=max(l,i);r<=n;r++){
                    auto mow=now;
                    for(int j=l-1;j<r;j++){
                        mow[j]=i;
                    }
                    if(mp.find(mow)==mp.end()) {
                            mp[mow]=++tot;
                            np[tot]=mow;
                    }
                    g[mp[now]].push_back(mp[mow]);
                }
            }
        }
    }
    void dfs(){
        if(now.size()==n){
            solve();
            return;
        }
        for(int i=0;i<=n;i++) {
            now.push_back(i);
            dfs();
            now.pop_back();
        }
    }
    int ans=0;
    void dfs2(int fa,int u){
        vis[u]=1;
        int sum=0;
        auto qq=np[u];
        for(int i=0;i<n;i++) sum+=qq[i];
        ans=(ans+qpow(p,sum))%mod;
        for(int v:g[u]){
            if(v==fa||vis[v]) continue;
            dfs2(u,v);
        }
    }
    void main(){
        now.clear();
        auto it=mp.begin();
        for(;it!=mp.end();it++){
            g[it->second].clear();
        }
        mp.clear();
        np.clear();
        for(int i=1;i<=tot;i++) vis[i]=0;
        tot=ans=0;
        dfs();
        now.clear();
        for(int i=1;i<=n;i++){
            now.push_back(a[i]);
        }
        int p=mp[now];
        dfs2(0,p);
        cout<<ans<<'\n';
    }
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>CASE>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        sub1::main();
    }

    return 0;
}
