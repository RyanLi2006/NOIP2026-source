#include<bits/stdc++.h>
#define int long long 
const int N=5e3,mod=1e9+7;
using namespace std;
int c,t,n,p;
int sum[N+5],fac[N+5],a[N+5],dp[N+5];
int ksm(int x,int y)
{
    int sum=1;
    while(y)
    {
        if(y&1) sum=sum*x%mod;
        x=x*x%mod;y=y/2;
    }return sum;
}
void add(int &x,int k)
{
    x=x+k;
    if(x>=mod) x-=mod;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;dp[0]=1;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++)
            for(int j=0;j<i;j++)
                for(int x=j+1;x<=i;x++)
                    add(dp[i],dp[j]*ksm(p,(i-j)*x)%mod);
        cout<<dp[n]<<"\n";
    }
}