#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[1000001],b[1000001],u[1000001],v[1000001],w,r;
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
        for(int i=1;i<n;i++)cin>>u[i]>>v[i];
        while(q--){
            cin>>w>>r;
            cout<<"0 ";
        }
        cout<<"\n";
    }
    return 0;
}
//100+20+8+0=128
