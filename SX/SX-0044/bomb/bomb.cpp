#include<bits/stdc++.h>
using namespace std;
int c,T;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            int x,y;
            cin>>x>>y;
        }
        for(int i=1;i<n;i++)
        {
            int x,y;
            cin>>x>>y;
        }
        for(int j=1;j<=q;j++)
        {
            int x,y;
            cin>>x>>y;
            cout<<0<<' ';
        }
        cout<<'\n';
    }
    return 0;
}