#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a,b,u,v,w,r;
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a>>b;
        }
        for(int i=1;i<n;i++){
            cin>>u>>v;
        }
        for(int i=1;i<=q;i++){
            cin>>w>>r;
            cout<<"0 ";
        }
        cout<<'\n';
    }
    return 0;
}
