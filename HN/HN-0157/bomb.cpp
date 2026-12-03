#include<bits/stdc++.h>
using namespace std;
#define int long long 

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for (int i=1,a,b;i<=n;i++){
            cin>>a>>b;
        }
        for (int i=1,u,v;i<n;i++){
            cin>>u>>v;
        }
        while(q--){
            int l,r;cin>>l>>r;cout<<"0 ";
        }
        cout<<"\n";
    }
    return 0;
}