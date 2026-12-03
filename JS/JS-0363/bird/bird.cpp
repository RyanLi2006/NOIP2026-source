#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,p;
int mod = 1e9+7;
int fast_pow(int x,int y)
{
    int mt = x, ret = 1;
    while(y)
    {
        if(y&1) ret = ret*mt%mod;
        mt  = mt*mt%mod;
        y>>=1;
    }
    return ret;
}
namespace sub12
{
    struct node
    {
        int a[7];
        int hs=0;
    };
    bool dp[1000010];
    int get_h(node x)
    {
        int ret=0;
        for(int i=1;i<=n;i++)
        {
            ret = ret*(n+1);
            ret += x.a[i];
        }
        return ret;
    }
    queue<node> qu;
    void solve()
    {
        while(t--)
        {
            int ans=0;
            cin >> n >>p;
            int x = 0; 
            for(int i=1;i<=n;i++)
            {
                x = x*(n+1);
                x = x+n;
            }
            for(int i=0;i<=x;i++)
            {
                dp[i] = 0;
            } 
            node fir;
            for(int i=1;i<=n;i++)
            {
                cin >> fir.a[i];
            }
            fir.hs = get_h(fir);  
            qu.push(fir);
            while(!qu.empty())
            {
                node head = qu.front();
                qu.pop();
                if(dp[head.hs]==0)
                {
                    dp[head.hs]=1;
                    int s=0;
                    for(int i=1;i<=n;i++) s+=head.a[i];
                    //cerr << p <<' '<< s << endl;
                    ans = (ans+fast_pow(p,s))%mod;
                    for(int l=1;l<=n;l++)
                    {
                        for(int r =l;r<=n;r++)
                        {
                            for(int xd = l; xd <=r;xd++)
                            {
                                node son=head;
                                for(int j=l;j<=r;j++)
                                {
                                    son.a[j] = xd;
                                }
                                son.hs = get_h(son);
                                if(dp[son.hs]==0)
                                {
                                    qu.push(son);
                                }
                            }
                        }
                    }
                }
            }
            cout << ans << endl;
        }
        return;
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    if(c<=2)
    {
        sub12::solve();
    } 
    else
    {
        sub12::solve();
    }
    return 0;
}