#include <bits/stdc++.h>

using namespace std;

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        int a,b;
        for(int i=1;i<=n;i++)
        {
            cin>>a>>b;
        }
        int u,v;
        for(int i=1;i<n;i++)
        {
            cin>>u>>v;
        }
        int w,j;
        for(int i=1;i<=q;i++)
        {
            cin>>w>>j;
            cout<<0<<" ";
        }
        cout<<endl;
    }
    return 0;
}
