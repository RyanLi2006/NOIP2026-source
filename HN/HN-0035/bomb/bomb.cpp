#include <iostream>
#include <vector>
using namespace std;
int id,T,n,q,a[200005],b[200005],mn[200005];//,dp[4396][30][14][14];
int pre[200005],suf[200005];
vector<int>ve[200005];
void dfs(int x,int chai)
{

}
void solve()
{
    cin >> n >> q;
    for(int i = 1;i <= n;i ++)
        cin >> a[i] >> b[i],ve[i].clear();
    for(int i = 1,u,v;i < n;i ++)
    {
        cin >> u >> v;
        ve[u].push_back(v),ve[v].push_back(u);
    }
    if(id <= 2)
    {/*
        for(int i = 1,x,y;i <= q;i ++)
        {
            cin >> x >> y;
            x = min(x,2 * n);
            y = min(y,n);
            for(int j = 0;j < (1 << n);j ++)
                for(int k = 0;k <= x;k ++)
                    for(int l = 0;k <= y;l ++)
                        for(int r = 1;r <= n;r ++)dp[j][k][l][r] = 0;
            for(int j = 1;j <= n;j ++)dfs();
        }*/
    }
    if(15 <= id && id <= 16)
    {
        for(int i = 1,pa = 0,pb = 0;i <= n;i ++)
        {
            pre[i] = pre[i - 1] + (suf[i]);
           // if(i >= 2)pa += min(a[i] + ,b[i])
        }
    }
    for(int i = 1;i <= q;i ++)
    {

    }
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin >> id >> T;
    while(T --)solve();
}
