#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
bool vis[7][7][7][7][7][7];
int n,p,a[10],b[10],vv[10],c[10],p2[10];
vector<int> g[10];
void dfs1(int x)
{
    vv[x]=1;
    for (auto y:g[x]) dfs(y);
}
void dfs(int step)
{
    if(step>n)
    {
        int lst=0;
        for (int i=1;i<=n;i++) g[i].clear();
        memset(vv,0,sizeof(vv));
        for (int i=1;i<=n;i++)
        {
            if(b[i]==0) lst=i;
            if(b[i]<lst&&b[i]!=0) return;
        }
        lst=n;
        for (int i=n;i>=1;i--)
        {
            if(b[i]==0) lst=i;
            if(b[i]>lst) return;
        }
        for (int i=1;i<=n;i++)
        {
            g[i].push_back(b[i]);
            in[b[i]]++;
        }
        for (int i=1;i<=n;i++) if(!in[i]) dfs1(i);
        for (int i=1;i<=n;i++) if(!vv[i]) return;
        memset(c,0,sizeof(c));
        for (int i=1;i<=n;i++)
        {
            c[i]=b[i];
            if(!c[i]) c[i]=a[i];
        }
        vis[c[1][c[2]][c[3]][c[4]][c[5]][c[6]]=1;
        return;
    }
    for (int i=0;i<=n;i++)
    {
        b[i]=i;
        dfs(step+1);
    }
}
void solve()
{
    cin >>n>>p;
    for (int i=1;i<=n;i++) cin >>a[i],p2[i]=p2[i-1]*p%mod;
    memset(vis,0,sizeof(vis));
    dfs(1);
    int sum=0;
    for (int i1=0;i1<=n;i1++)
    for (int i2=0;i2<=n;i2++)
    for (int i3=0;i3<=n;i3++)
    for (int i4=0;i4<=n;i4++)
    for (int i5=0;i5<=n;i5++)
    for (int i6=0;i6<=n;i6++)
        s=i1+i2+i3+i4+i5+i6,sum+=p2[s]*vis[i1][i2][i3][i4][i5][i6];
    cout<<sum<<"\n";
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int t;
    cin >>t>>t;
    while(t--) solve();
    return 0;
}