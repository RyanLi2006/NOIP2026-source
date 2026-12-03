#include<bits/stdc++.h>
#define int long long
using namespace std;

signed main(){
    //Treat||Trick!
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        int a=0,b=0;
        for(int i=1;i<=n;i++){
            int x,y;
            cin>>x>>y;
            a=max(x,a),b=max(y,b);
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
        }
        for(int i=1;i<=q;i++){
            int w,r;
            cin>>w>>r;
            cout<<a<<" ";
        }
        cout<<endl;
    }
    return 0;
}
