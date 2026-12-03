#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int kmaxn=1e5+10;
int idT,T;
int n,Q,a[kmaxn],b[kmaxn];
vector<int>to[kmaxn];
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>idT>>T;
    while(T--){
        cin>>n>>Q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
            to[i].clear();
        }
        for(int i=1;i<n;i++){
            int u,v;cin>>u>>v;
            to[u].push_back(v);
            to[v].push_back(u);
        }
        while(Q--){
            int w,r;cin>>w>>r;
        }
    }
    return 0;   
}