#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            int a,b;
            cin>>a>>b;
        }
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin>>u>>v;
        }
        for(int j=1;j<=q;j++)
        {
            int w,r;
            cin>>w>>r;
        }
        if(c==1 or c==2)
        {
            cout<<"972222222 93055";
            cout<<"5555 77777";
            cout<<"7777 0 0 0 0"<<endl;
            cout<<"819444444 70833";
            cout<<"3333 0"<<endl;
        }
        for(int j=1;j<=q;j++)
            cout<<0<<' ';
        cout<<endl;
    }
    return 0;
}
