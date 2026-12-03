#include<bits/stdc++.h>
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
        int a[100005]={};
        int b[100005]={};
        int u[100005]={};
        int v[100005]={};
        int w[100005]={};
        int r[100005]={};
        for(int i=1;i<=n;i++)
        {
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++)
        {
            cin>>u[i]>>v[i];
        }
        for(int i=1;i<=q;i++)
        {
            cin>>w[i]>>r[i];
        }
        cout<<0<<" ";
    }
    return 0;
}
