#include <bits/stdc++.h>
#define int long long
using namespace std;

int c,t,a,b,k,prime[100005],cnt,p[105],s[105],sum,ans=9e18;
bool vis[100005];

void fp(int n)
{
    vis[0]=vis[1]=true;
    for(int i=2;i<=n;i++)
    {
        if(!vis[i])
        {
            prime[++cnt]=i;
        }
        for(int j=1;prime[j]*i<=n&&j<=cnt;j++)
        {
            vis[i*prime[j]]=true;
            if(i%prime[j]==0) break;
        }
    }
}

void pfk(int k)
{
    sum=0;
    for(int i=1;i<=cnt;i++)
    {
        if(prime[i]*prime[i]>k) break;
        if(k%prime[i]!=0) continue;
        p[++sum]=prime[i];
        while(k%prime[i]==0)
        {
            s[sum]++;
            k/=prime[i];
        }
    }
    if(k>0)
    {
        p[++sum]=k;
        s[sum]=1;
    }
}

void dfs(int step,int sum2)
{
    if(step==sum+1)
    {
        if(sum2>=a) ans=min(ans,sum2);
        return ;
    }
    for(int i=0;i<=s[step];i++)
    {
        dfs(step+1,sum2*pow(p[step],i));
    }
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    fp(100000);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        if(a==1)
        {
            cout<<b<<endl;
            continue;
        }
        k=b-a;
        if(k<a)
        {
            int x=ceil(1.0*a/k);
            x*=k;
            b+=(x-a);
            a=x;
            x=__gcd(a,b);
            cout<<a*b/x<<endl;
            continue;
        }
        pfk(k);
        ans=9e18;
        dfs(1,1);
        cout<<ans+k<<endl;
    }
    return 0;
}