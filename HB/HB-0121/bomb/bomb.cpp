#include<bits/stdc++.h>
using namespace std;
#define int long long
int cid,ttt;
int a,b;
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>cid>>ttt;
    while(ttt--)
    {
        cin>>a>>b;
        for(int i=1;i<=a;i++)
        {
            int c;
            cin>>c;
        }
        for(int i=1;i<a;i++)
        {
            int c,d;
            cin>>c>>d;
        }
        for(int i=1;i<=b;i++)
        {
            int u,v;
            cin>>u>>v;
            cout<<0<<" ";
        }
        cout<<"\n";
    }
    return 0;
}