#include<bits/stdc++.h>
using namespace std;
int a[500005];
int tx[500005];
struct {
    int dps1;
    int xx;
}mst[5000005];
struct{
    int dps2;
    int xx2;
}mst2[5000005];
int b,y,r;
int dfs(int dps,int x,int t)
{
    if(t==-1){
        return dps;
    }
    if(mst[x].xx!=0)
    {
        if(dps>=mst[x].dps1)
        {
            dps+=mst[x].dps1;
            dfs(dps,x+1,t-1);
        }
        else {
            dfs(dps,x-1,t-1);
        }
    }
    dfs(dps,x+1,t-1);
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
         {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>tx[i];
            mst[i].dps1=a[i];
            mst[i].xx=tx[i];
        }
        int ans[500005];
        for(int i=1;i<=q;i++)
        {
            cin>>b>>y>>r;
            ans[i]=dfs(b,y,r);
        }
        for(int i=1;i<=q;i++)
        {
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
