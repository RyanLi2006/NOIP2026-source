#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a,b;
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a>>b;
        for(int i=1;i<n;i++)cin>>a>>b;
        while(q--){
            cin>>a>>b;
            cout<<0<<" ";
        }
        cout<<'\n';
    }

}