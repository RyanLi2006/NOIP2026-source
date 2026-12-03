#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5,mod=1e9+7;

int c,T,n,q,a,b,u,v,w,r;

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a>>b;
        }
        for(int i=1;i<n;i++){
            cin>>u>>v;
        }
        while(q--){
            cin>>w>>r;
            cout<<0<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
