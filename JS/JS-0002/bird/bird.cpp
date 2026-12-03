#include<bits/stdc++.h>
#define pr pair
#define f first
#define s second
#define mp make_pair
#define ll unsigned long long
#define pii pr<int,int>
using namespace std;
const ll m=1e9+7;
ll dl[5003];
ll dr[5003];
ll dv[5003];
ll pf[5003];
ll pp[25000007];
ll dp[5003];
int a[5003];
ll pw(ll a,ll b=m-2)
{
    ll r=1;
    while(b)
    {
        if(b&1) r=r*a%m;
        a=a*a%m;
        b>>=1;
    }
    return r;
}
void sl()
{
    int n;
    ll p;
    cin>>n>>p;
    pp[0]=1;
    for(int i=1;i<=n*n;i++) pp[i]=pp[i-1]*p%m;
    ll c=1;
    for(int i=0;i<n;i++) c=c*p%m,pf[i+1]=pf[i]+c;
    dl[0]=m-1;
    dv[0]=1;
    for(int i=1;i<=n;i++)
    {
        dl[i]=0;
        dr[i]=0;
        dv[i]=0;
        for(int j=0;j<i;j++)
        {
            ll g=m-dv[i-j-1]*pp[(i-j-1)*j]%m;
//            cout<<"G "<<i<<' '<<j<<' '<<g<<endl;
            dl[i]+=dl[j]*((pf[i]-pf[j])%m)%m*g%m;
        }
        if(i>1) dl[i]+=dr[1]*((pf[i-1]-pf[1])%m)%m*((pf[i]-pf[1])%m)%m*(m-dv[i-2]*pp[(i-2)*1]%m)%m;
        if(i==1) for(int j=0;j<i;j++)
        {
            ll g=m-dv[i-j-1]*pp[(i-j-1)*j]%m;
//            cout<<"G "<<i<<' '<<j<<' '<<g<<endl;
            dr[i]+=dr[j]*((pf[i-1]-pf[j])%m)%m*g%m;
            dr[i]+=dl[j]*g%m;
        }
        dl[i]%=m;
        dr[i]%=m;
        for(int j=0;j<=i;j++)
        {
            ll g=dv[i-j]*pp[(i-j)*j]%m;
            dv[i]+=dl[j]*g%m;
        }
        dv[i]+=dr[1]*((pf[i]-pf[1])%m)%m*dv[i-1]%m*pp[(i-1)*1]%m%m;
        dv[i]%=m;
//        cout<<i<<' '<<dv[i]<<' '<<dl[i]<<' '<<dr[i]<<endl;
    }
    dp[0]=1;
    for(int i=1;i<=n;i++) cin>>a[i];
    ll ans=0;
    for(int i=1;i<=n;i++)
    {
        dp[i]=0;
        for(int j=0;j<i;j++)
        {
            bool oj=a[j]==0||a[j]<j||a[j]>=i;
            bool oi=a[i]>i||a[i]<=j;
            if(oj&&oi) dp[i]+=dp[j]*dv[i-j-1]%m*pp[(i-j-1)*j]%m;
        }
        dp[i]%=m;
        dp[i]=dp[i]*pp[a[i]]%m;
    }
    for(int i=0;i<=n;i++) if(a[i]==0||a[i]<i)
    {
        ans+=dp[i]*dv[n-i]%m*pp[(n-i)*i]%m;
    }
    cout<<ans%m<<'\n';
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int cd,t;
    cin>>cd>>t;
    while(t--) sl();
    return 0;
}
