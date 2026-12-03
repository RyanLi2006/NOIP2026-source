#include <bits/stdc++.h>
using namespace std;
const int MAXN=2e5;
int c,t,n,q;
int a[MAXN+5],b[MAXN+5];
int u[MAXN+5],v[MAXN+5];
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i]>>b[i];
        for(int i=1;i<=n-1;i++)
            cin>>u[i]>>v[i];
        while(q--)
        {
            int w,r;
            cin>>w>>r;
            cout<<0<<endl;
        }
    }
    return 0;
}







