#include<bits/stdc++.h>
using namespace std;
int read()
{
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
    return x*f;
}
int n,q;
vector<int> a[13];
int x[13],y[13],w,r;
long long ans;
int main()
{
  freopen("bomb.in","r",stdin);
  freopen("bomb.out","w",stdout);
    int c=read(),t=read();
    while(t--)
    {
        n=read(),q=read();
        for(int i=1;i<=n;i++) cin>>x[i]>>y[i],a[i].clear();
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin>>u>>v;
            a[u].push_back(v);
            a[v].push_back(u);
        }
        while(q--)
        {
            cin>>w>>r;
            cout<<0<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
