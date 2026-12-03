#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,p;
int a[2734];
bool f[1000005];
void dfs(int onp[])
{
    for (int i=1;i<=n;i++)
    {
        for (int j=1;j<=i;j++)
        {
            for (int k=i;k<=n;k++)
            {
                int nu[6];
                for (int o=1;o<=n;o++)
                    nu[o]=onp[o];
                for (int o=j;o<=k;o++)
                {
                    nu[o]=i;
                }
                int num=0;
                for (int o=1;o<=n;o++)
                {
                    num=num*10+nu[o];
                }
                if (!f[num])
                {
                    f[num]=1;
                    dfs(nu);
                }
            }
        }
    }
    return ;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while (T--)
    {
        cin>>n>>p;
        for (int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        dfs(a);
        int ans=0;
        if (c==1)
        {
            for (int i=1;i<=999;i++)
            {
                if (f[i])
                {
                    int y=i;
                    int p=0;
                    while (y!=0)
                    {
                        p+=y%10;
                        y/=10;
                    }
                    ans+=p*y;
                    ans%=1000000007;
                }
            }
        }
        else
        {
            for (int i=1;i<=999999;i++)
            {
                if (f[i])
                {
                    int y=i;
                    int p=0;
                    while (y!=0)
                    {
                        p+=y%10;
                        y/=10;
                    }
                    ans+=p*y;
                    ans%=1000000007;
                }
            }
        }
        cout<<ans<<'\n';
    }

    return 0;
}
