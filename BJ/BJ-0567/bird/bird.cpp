#include <iostream>
#include <algorithm>
using namespace std;
long long mod=1e9+7,p,pl[2010],ans;
int n,a[20],vis[1000010],t1[20];
void dfs(int now)
{
    //cout << now << " ";
    if(vis[now])    return ;
    vis[now]=1;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            for(int k=i;k<=n;k++)
            {
                int up=now%t1[j-1],down=now/t1[k]*t1[k];
                int nxt=up+down;
                for(int l=j;l<=k;l++)   nxt+=i*t1[l-1];
                //cout << now << " " << i << " " << j << " " << k << " " << nxt << endl;
                dfs(nxt);
            }
        }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> p;
        ans=0;
        for(int i=1;i<=n;i++)   cin >> a[i];
        t1[0]=1;
        int sum=0;
        for(int i=1;i<=n;i++)
        {
            sum+=t1[i-1]*a[i];
            t1[i]=t1[i-1]*10;
        }
        for(int i=0;i<=t1[n];i++)   vis[i]=0;
        pl[0]=1;
        for(int i=1;i<=n*n;i++) pl[i]=pl[i-1]*p%mod;
        dfs(sum);
        for(int i=0;i<=t1[n];i++)
        {
            if(vis[i])
            {
                int cnt=0,tem=i;
                while(tem)
                {
                    cnt+=tem%10;
                    tem/=10;
                }
                ans=(ans+pl[cnt])%mod;
                //cout << i << " " << cnt << " " << pl[cnt] << endl;
            }
        }
        cout << ans << endl;
    }
    return 0;
}
