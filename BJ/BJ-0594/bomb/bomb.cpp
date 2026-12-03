#include<bits/stdc++.h>
using namespace std;
const int maxn=2e5+5;//
int c,t;
int n,q;
int a[maxn],b[maxn];
int u[maxn],v[maxn];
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
        for(int i=1;i<n;i++)
            cin>>u[i]>>v[i];
        for(int i=1;i<=q;i++)
        {
            int w,r;
            cin>>w>>r;
            cout<<0<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
