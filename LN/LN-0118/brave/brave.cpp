#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,aa[500002],xx,a,b,y,r,n,q;
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        a=0;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>aa[i];
            a+=aa[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>xx;
        }
        while(q--)
        {
            cin>>b>>y>>r;
            cout<<a<<' ';
        }
        cout<<'\n';
    }
    return 0;
}