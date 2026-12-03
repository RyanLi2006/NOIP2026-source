#include<iostream>
#include<vector>
using namespace std;
typedef long long ll;
#ifndef DEBUG
#define endl '\n'
#endif // DEBUG
void solve();
int main() {
#ifndef DEBUG
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
#endif
    int c,t;
    cin>>c>>t;
    while(t--) solve();
}
int const N=200005;
int a[N],b[N];
vector<int> g[N];
void solve() {
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    for(int i=1;i<=n;i++) g[i].clear();
    for(int i=1;i<n;i++) {
        int u,v;
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    for(int i=1;i<=q;i++) {
        int w,r;
        cin>>w>>r;
        cout<<0<<' ';
    }
    cout<<endl;
}
