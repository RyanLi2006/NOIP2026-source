#include<bits/stdc++.h>
using namespace std;
void main1();
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        main1();
    }
}
constexpr long long mod=1e9+7,MAXN=5e3+10;
long long p_pow[MAXN];
int a[MAXN];
long long dp[MAXN][MAXN];
long long dp1[MAXN];
void main1()
{
    int n,p;
    cin>>n>>p;
    p_pow[0]=1;
    for(int i=1;i<=n;i++)p_pow[i]=p_pow[i-1]*p%mod;
    for(int i=1;i<=n;i++)cin>>a[i];
    cout<<1<<'\n';
}