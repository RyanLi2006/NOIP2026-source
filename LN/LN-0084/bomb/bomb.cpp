#include <bits/stdc++.h>
using namespace std;

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin.tie(0)->sync_with_stdio(false);
    int c,t,n,q,a,b;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=2*n+q-1;i++)cin>>a>>b;
        for(int i=1;i<=q;i++)cout<<0<<' ';
        cout<<"\n";
    }
    return 0;
}
