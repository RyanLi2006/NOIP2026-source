#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int c,t;
int a[N],b[N],u[N],t[N];
vector<vector<int>>tu;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        int n,q;
        cin>>n>>p
        int ans=1e9;
        for(int k=1;k<=n;k++)
        {
            cin>>a[k]>>b[k];
            ans=min(ans,a[k]);
            ans=min(ans,b[k]);
        }
        for(int k=1;k<n;k++)
        {
            cin>>u[k]>>t[k];
        }
        for(int k=1;k<=q;k++)
        {
            int w,r;
            cin>>w>>r;
            cout<<ans;
        }
    }
    return 0;
}

