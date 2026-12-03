#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int N = 10;
const ll mod = 1e9+7;

int n,p,a[N];
map<vector<int>,int> mp;
ll pw[N];

void dfs(vector<int> vc){
    mp[vc]=1;
    for (int x=1; x<=n; x++){
        for (int l=1; l<=x; l++){
            for (int r=x; r<=n; r++){
                vector<int> nw=vc;
                for (int j=l-1; j<r; j++) nw[j]=x;
                if (!mp.count(nw)) dfs(nw);
            }
        }
    }
}

void solve(){
    cin>>n>>p;
    pw[0]=1;
    for (int i=1; i<=n*n; i++){
        pw[i]=pw[i-1]*p%mod;
    }
    for (int i=1; i<=n; i++) cin>>a[i];
    mp.clear();
    vector<int> vc;
    for (int i=1; i<=n; i++) vc.push_back(a[i]);
    dfs(vc);
    ll ans=0;
    for (auto u : mp){
        int x=0;
        for (auto v : u.first) x+=v;
        ans=(ans+pw[x])%mod;
    }
    cout<<ans<<"\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--){
        solve();
    }
    return 0;
}

/*
- int/long long/__int128
- time/memory
- corner cases
- do not panic
*/

// world.execute(me);