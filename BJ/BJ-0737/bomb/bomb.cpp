#include<bits/stdc++.h>
using namespace std;
const int N=4e5+5;
int c,t;
int n,q;
int a[N];
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            int b;
            cin>>a[i]>>b;
        }
        sort(a+1,a+n+1);
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin>>u>>v;
        }
        for(int i=1;i<=n;i++) a[i]+=a[i-1];
        while(q--)
        {
            int w,r;
            cin>>w>>r;
            int shen=n-w;
            cout<<a[shen]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
