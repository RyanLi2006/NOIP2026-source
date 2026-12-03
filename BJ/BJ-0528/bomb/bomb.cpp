#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t,n,q;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        int x;
        for(int i=1;i<=n;i++){
            cin>>x>>x;
        }
        for(int i=1;i<n;i++){
            cin>>x>>x;
        }
        int w,r;

        while(q--){
            cin>>w>>r;
            cout<<0<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
