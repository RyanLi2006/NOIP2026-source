#include <bits/stdc++.h>
using namespace std;
// #define int long long
const int mod=1000000007;
int C,t,n,p,a[5005];
namespace Sub1
{
    int pown[10],powp[100];
    bool vis[200005];
    void solve()
    {
        memset(vis,0,sizeof(vis));
        int ans=0;
        pown[0]=1;
        for(int i=1;i<=n;i++)
            pown[i]=pown[i-1]*(n+1);
        powp[0]=1;
        for(int i=1;i<=n*n;i++)
            powp[i]=(long long)powp[i-1]*p%mod;
        int st=0;
        for(int i=1;i<=n;i++)
            st+=a[i]*pown[i-1];
        queue<int> q;
        q.push(st);
        while(!q.empty())
        {
            int u=q.front();
            q.pop();
            if(vis[u])
                continue;
            vis[u]=true;
            int sm=0;
            for(int i=1;i<=n;i++)
                sm+=u/pown[i-1]%(n+1);
            ans=(ans+powp[sm])%mod;
            for(int x=1;x<=n;x++)
            {
                int bas=u;
                for(int l=x;l>=1;l--)
                {
                    int d=u/pown[l-1]%(n+1);
                    bas+=(x-d)*pown[l-1];
                    int nxt=bas;
                    for(int r=x;r<=n;r++)
                    {
                        if(r>x)
                        {
                            int d=u/pown[r-1]%(n+1);
                            nxt+=(x-d)*pown[r-1];
                        }
                        q.push(nxt);
                    }
                }
            }
        }
        cout<<ans<<"\n";
    }
}
signed main()
{
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>t;
    while(t--)
    {
        cin>>n>>p;
        bool all0=true;
        for(int i=1;i<=n;i++)
            cin>>a[i],all0&=(a[i]==0);
        if((C>=1&&C<=2)||n<=6)
            Sub1::solve();
    }
}
