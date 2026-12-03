#include<bits/stdc++.h>
#define N 100005
using namespace std;
int b[N],y[N],r[N];
struct Node{
    int a;int x;
}m[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    int n,q,ans=1;
    for(int i=1;i<=t;i++)
    {
        cin>>n>>q;
        for(int w=1;w<=n;w++)
        {
            cin>>m[w].a;
        }
        for(int w=1;w<=n;w++)
        {
            cin>>m[w].x;
        }
        for(int j=1;j<=q;j++)
        {
            cin>>b[j]>>y[j]>>r[j];
        }
        for(int x=1;x<=q;x++)
        {
            ans++;
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}
