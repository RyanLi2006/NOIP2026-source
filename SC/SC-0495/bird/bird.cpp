#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N=1e5+10,mod=1e9+7;
int a[N];int n,p,res,d[N];
int ksm(int a,int b)
{
    int ans=1;
    while(b!=0)
    {
        if(a&1) ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
bool check()
{
    for(int i=2;i<=n;i++)
    {
        if(a[i-1]!=a[i]&&a[i]!=i&&a[i]!=d[i]) return false;
    }
    for(int i=n-1;i>=1;i--)
    {
        if(a[i+1]!=a[i]&&a[i]!=i&&a[i]!=d[i]) return false;
    }
    return true;
}
void calc()
{
    int sum=0;
    for(int i=1;i<=n;i++) sum+=a[i];
    res=(res+ksm(p,sum))%mod;
}
void dfs(int step)
{
    if(step>n)
    {
        if(check()) calc();
        return ;
    }
    for(int i=1;i<=n;i++) a[step]=i,dfs(step+1);
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        res=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>d[i];
        dfs(1);
        cout<<res<<'\n';
    }
    return 0;
}