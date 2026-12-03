#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int maxn=5005;
int c,T;
int n,p;
int a[maxn];
int f[maxn][maxn];
vector<int> v;
int qp(int x,int y)
{
    int ret=1;
    while (y)
    {
        if (y&1) ret=ret*x%mod;
        y>>=1;
        x=x*x%mod;
    }
    return ret;
}
map<vector<int>,int> mp;
vector<int> all;
void dfs(int x)
{
    if (x==n+1)
    {
        mp[v]=1;
        return;
    }
    dfs(x+1);
    vector<int> tmp(v);
    for (int l=1;l<=all[x];l++)
        for (int r=all[x];r<=n;r++)
        {
            for (int k=l;k<=r;k++)
                v[k]=all[x]; 
            dfs(x+1); 
            for (int k=l;k<=r;k++)
                v[k]=tmp[k];
        }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> c >> T;
    if (c>=3)
    {
        while (T--)
    {
        cin >> n >> p;
        for (int i=1;i<=n;i++) cin >> a[i];
        for (int i=1;i<=n;i++)
            for (int j=1;j<=n;j++) f[i][j]=0;
        f[0][0]=1;
        for (int i=1;i<=n;i++)
        {
            for (int k=0;k<i;k++)
                f[i][k]+=f[k][k]*qp(p,k*(i-k))%mod;
            for(int k=1;k<=i;k++)
                for (int l=0;l<i;l++)
                    f[i][i]+=f[i-k][l]*qp(p,k);
        }
        int ans=0;
        for (int i=1;i<=n;i++) ans+=f[n][i];
        cout << ans << endl;
    }
    }
    else 
    {
        while (T--)
        {
            cin >> n >> p;
            mp.clear();
            v.clear();
            for (int i=1;i<=n;i++) cin >> a[i];
            v.push_back(0);
            for (int i=1;i<=n;i++) v.push_back(a[i]);
            all.resize(n+1);
            fill(all.begin(),all.end(),0);
            iota(all.begin(),all.end(),0);
            do
            {
                dfs(1);
            }
            while (next_permutation(all.begin()+1,all.end()));
            int ans=0;
            for (auto x:mp)
            {
                vector<int> now=x.first;
                int cnt=x.second;
                int sum=0;       
                if (cnt)
                   for (int i=1;i<=n;i++) (sum+=now[i]);
                else continue;
                (ans+=qp(p,sum))%=mod;
            }
            cout << ans << '\n';
        }
    }
    return 0;
}
/*
0 1
3 1
2 1 0
*/