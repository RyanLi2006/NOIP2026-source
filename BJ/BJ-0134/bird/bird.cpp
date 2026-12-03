#include<bits/stdc++.h>
#define faster ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define int long long
using namespace std;
const int N=1e6+5,mod=1e9+7;
int n,s,p,cid,T,a[N],vis[N],ans,fp[N],nw[N],va[N];
queue<int> q;
int calc()
{
    int res=0;
    for(int i=1;i<=n;i++)
    {
        res=res*10+va[i];
    }
    return res;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    faster;
    cin >> cid >> T;
    while(T--)
    {
        cin >> n >> p;
        s=0;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
            s=s*10+a[i];
        }
        fp[0]=1;
        for(int i=1;i<=n;i++)
        {
            fp[i]=fp[i-1]*p%mod;
        }
        q.push(s);
        vis[s]=1;
        while(q.size())
        {
            int u=q.front();
            q.pop();
            int t=u;
            for(int i=n;i>=1;i--)
            {
                nw[i]=t%10;
                t/=10;
            }
            for(int i=1;i<=n;i++)
            {
                for(int l=1;l<=i;l++)
                {
                    for(int j=1;j<=n;j++)va[j]=nw[j];
                    for(int j=l;j<=i;j++)va[j]=i;
                    for(int r=i;r<=n;r++)
                    {
                        va[r]=i;
                        int v=calc();
                        if(!vis[v])q.push(v);
                        vis[v]=1;
                    }
                }
            }
        }
        int m=pow(10,n);
        for(int i=0;i<m;i++)
        {
            if(!vis[i])continue;
            // cout << i <<'!';
            int v=0,t=i,res=1;
            for(int j=1;j<=n;j++)
            {
                v=t%10;
                res=res*fp[v]%mod;
                t/=10;
            }
            vis[i]=0;
            ans=(ans+res)%mod;
        }
        cout << ans <<'\n';
        ans=0;
    }
    return 0;
}