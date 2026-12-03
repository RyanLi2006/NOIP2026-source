#include<bits/stdc++.h>
#define int long long
using namespace std;

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        int mx=0;
        for(int i=1;i<=n;i++){
            int x,y;
            cin>>x>>y;
            mx=max(mx,y);
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
        }
        while(q--){
            int w,r;
            cin>>w>>r;
            cout<<mx<<' ';
        }
        cout<<'\n';
    }
    return 0;
}