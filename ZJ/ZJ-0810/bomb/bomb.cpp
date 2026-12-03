#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int c,t,n,q,a[200010],b[200010];
vector<int> v[200010];
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    IOS
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++){
            int u,uv;
            cin>>u>>uv;
            v[u].push_back(uv);
            v[uv].push_back(u);
        }
        while(q--){
            int w,r;
            cin>>w>>r;

        }
    }
    return 0;
}
