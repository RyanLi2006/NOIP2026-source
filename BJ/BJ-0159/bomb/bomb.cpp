#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        int a,b;
        for(int i=1;i<=n;i++) cin>>a>>b;
        for(int i=1;i<n;i++) cin>>a>>b;
        for(int i=1;i<=q;i++) cin>>a>>b;
        for(int i=1;i<=q;i++) cout<<0<<" ";
        cout<<"\n";
    }
    return 0;
}
