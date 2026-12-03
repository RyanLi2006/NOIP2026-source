#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005,mod=1e9+7;
int ksm(int a,int b)
{
    int res = 1,s = a;
    while(b)
    {
        if(b&1) res *= s;
        res %= mod;
        s *= s;
        s %= mod;
        b>>=1;
    }
    return res;
}
vector<int>a;
int n,p;
map<vector<int>,bool>vis;
int c;
int ans = 0;
int sum = 0;
int pre[N];
void dfs()
{
    for(int k = 0;k < n;k++)
    {
        pre[k]=a[k];
        a[k]=k;
        sum+=k-pre[k];
        for(int i = k;i >= 0;i--)
        {
            pre[i]=a[i];
            a[i]=k;
            sum+=k-pre[i];
            for(int j = k;j < n;j++)
            {
                pre[j]=a[j];
                a[j]=k;
                sum+=k-pre[j];
                if(!vis[a])
                {
                    vis[a]=true;
                    ans+=ksm(p,sum);
                    dfs();
                }
                a[j]=pre[j];
                sum-=k-pre[j];
            }
            a[i]=pre[i];
            sum-=k-pre[i];
        }
        a[k]=pre[k];
        sum-=k-pre[k];
    }
}
void mian()
{
    vis.clear();
    cin >> n >> p;
    sum = 0;
    for(int i = 1;i <= n;i++)
    {
        int j;cin >> j;
        sum += j;
        a.push_back(j);
    }
    ans = ksm(p,sum);
    vis[a]=true;
    dfs();
    cout << ans << '\n';
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int t;
    cin >> c >> t;
    while(t--)
    {
        mian();
    }
    return 0;
}