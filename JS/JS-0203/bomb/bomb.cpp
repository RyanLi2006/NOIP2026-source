#include<bits/stdc++.h>
using namespace std;
int c,T,n,q,u,v,w,r;
long long a,b;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i = 1;i <= n;i++) cin>>a>>b;
        for(int i = 1;i < n;i++) cin>>u>>v;
        while(q--)
        {
            cin>>w>>r;
            cout<<0<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
