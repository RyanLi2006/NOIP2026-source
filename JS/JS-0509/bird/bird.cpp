#include<bits/stdc++.h>
using namespace std;
long long c,T,n,p,po[200],a[200],mod=1e9+7,ans,b[200],q[100000][200],num;
map<string,bool>mp;
void dfs(int x)
{
    if(x==n+1)
    {
        long long sum=0;
        string r="";
        for(int i=1;i<=n;i++)
        {
            sum+=b[i];
            r+=char(b[i]+48);
        }

        if(mp[r]==0)
        {
            mp[r]=1;
            ans=(ans+po[sum])%mod;
            num++;
            for(int i=1;i<=n;i++)
                q[num][i]=b[i];
        }

        return ;
    }
    for(int i=x;i<=n;i++)
    {
        for(int j=x;j<=i;j++)
        {
            for(int k=x;k<=i;k++)
            b[k]=j;
            dfs(i+1);
        }
        for(int k=x;k<=i;k++)
        {
            b[k]=a[k];
            dfs(i+1);
        }
    }


}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        ans=0;
        num=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        po[0]=1;
        for(int i=1;i<=100;i++)
        {
            long long w=po[i-1]*p%mod;
            po[i]=w;
        }
        dfs(1);
        for(int w=1;w<=num;w++)
        {
            for(int e=1;e<=n;e++)
                a[e]=q[w][e];
            dfs(1);
        }
        cout<<ans<<endl;
    }
    return 0;
}
