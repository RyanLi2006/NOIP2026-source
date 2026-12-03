#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 2e5+10;
int c,n,q;
int a[N],b[N];
int w[N], r[N];
vector<int>to[N];


void read(){
    cin >> n >> q;
    for(int i=1;i<=n;i++){
        cin >> a[i] >> b[i];
    }
    for(int i=1,u,v;i<=n-1;i++){
        cin >> u >> v;
        to[u].push_back(v);
        to[v].push_back(u);
    }
    for(int i=1;i<=q;i++) {
        cin >> w[i] >> r[i];
    }
}

void solve(){
    for(int i=1;i<=q;i++){
            
    }
}

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T; cin >> c >> T;
    while(T--){
        read();
        solve();
    }
    return 0;
}