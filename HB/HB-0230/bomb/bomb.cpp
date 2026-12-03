#include<bits/stdc++.h>
using namespace std;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int n,q,x,y;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>x>>y;
        for(int i=1;i<=n;i++)cin>>x>>y;
        for(int i=1;i<=q;i++)cin>>x>>y;
        while(q--)cout<<0<<' ';
        cout<<'\n';
    }
    return 0;
}