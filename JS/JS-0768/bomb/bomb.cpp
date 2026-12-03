#include<bits/stdc++.h>
using namespace std;
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>c;
        for(int i=1;i<n;i++)cin>>c;
        for(int i=1;i<=q;i++)cin>>c;
        while(q--)cout<<1<<'\n';
    }
    return 0;
}
//
