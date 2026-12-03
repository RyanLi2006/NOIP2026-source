#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5,mod=1e9+7;
int c,T,n,q,w,r;
int a[N],b[N];
vector<int> g[N];
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        int mn=1e9;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
            mn=min(mn,max(a[i],b[i]));
        }
        for(int i=1,u,v;i<n;i++){
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--){
            int w,r;
            cin>>w>>r;
            cout<<mn<<" ";
        }
        cout<<"\n";
    }
    return 0;
}

