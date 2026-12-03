#include<iostream>
using namespace std;
typedef long long ll;
const ll N=5005,mod=1e9+7;
int c,T,n,a[N];
ll p,ans=0;
ll quick_pow(ll a,ll b)// a^b%mod
{
    ll res=1;
    while(b)
    {
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res%mod;
}
void solve()
{
    cin>>n>>p;
    ans=0;
    bool isA=true,isB=true;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        if(a[i]!=i)isA=false;
        if(a[i])isB=false;
    }

    if(isB)
    {
        for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)for(int k=1;k<=j&&k<=n-j;k++)ans=(ans+quick_pow(p,i*j))%mod;
        cout<<ans<<"\n";
        return;
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    cin>>c>>T;
    while(T--)
    {
        solve();
    }

    return 0;
}