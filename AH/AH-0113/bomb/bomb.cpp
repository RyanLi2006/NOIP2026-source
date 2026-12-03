#include<bits/stdc++.h>

using namespace std;
int n,q,a[200005],b[200005],ans[200005],pre[200005],nxt[200005];
bool vis[200005];
bool cmp(int a,int b)
{
return a>b;
}

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
    cin>>n>>q;
    memset(vis,0,sizeof(vis));
    memset(ans,0,sizeof(ans));
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        if(c==15 || c==16)
        {
            for(int i=1,u,v;i<=n;i++)
            {
            cin>>v>>u;
            pre[i]=min(a[i]+a[i-1],b[i]);
            nxt[i]=min(a[i]+a[i+1],b[i]);
            }
            sort(pre+1,pre+n+1,cmp);
            sort(nxt+1,nxt+n+1,cmp);
            for(int w,j,i=1;i<=q;i++)
            {
            cin>>w>>j;
                if(w>=n) cout<<0<<endl;
                else cout<<ans[w]<<endl;
            }
        }
    }
    return 0;
}
