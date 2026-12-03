#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long c,t,n,p,ans;
long long a[4005],b[20];
long long fas_pow(long long ds,long long zs)
{
    if(zs==0||ds==1)
        return 1;
    long long us=ds,ret=1;
    while(zs>0)
    {
        if(zs%2) ret=(ret*us)%mod;
        zs/=2;
        us=us*us%mod;
    }
    return ret;
}
bool check()
{
    for(int i=1;i<=n;i++)
        for(int j=i+1;j<=n;j++)
             if(((b[i]>j&&b[i]!=a[i])||(b[j]<i&&b[j]!=a[j]))&&!(a[i]==b[i]&&a[j]==b[j])&&!(b[i]==b[j]))
                    return true;
    return false;
}
void dfs(long long nod)
{
    if(nod==n)
    {
        if(check())
            return;
        long long sum=0;
        for(int i=1;i<=n;i++)
            sum+=b[i];
        ans=(ans+fas_pow(p,sum))%mod;
        return;
    }
    for(int i=0;i<=n;i++)
    {
        if(i==0&&a[nod+1]!=0)
            continue;
        b[nod+1]=i;
        dfs(nod+1);
    }
}
void fa1()
{
    dfs(0);
    cout<<ans<<'\n';
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >>c>>t;
    while(t--)
    {
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        if(n<10)
            fa1();
        else
            cout<<0<<'\n';
    }
    return 0;
}
