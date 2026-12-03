#include <iostream>
#include <cmath>
#include <map>
using namespace std;
long long const mod=1e9+7;
long long qpow(int x,int y)
{

    long long sum=1;
    while(y)
    {
        if(y&1)sum=x*sum;
        y/=2;
        x*=x;
    }
    return sum;
}
int c,t;
int a[5005];
int n,p;
long long ans;
map<string,bool>ma;
bool calc(int x,int y,int val)
{
    int tmp[5005];
    for(int i=1;i<=n;i++)tmp[i]=a[i];
    for(int i=x;i<=y;i++)tmp[i]=val;
    string t="";
    for(int i=1;i<=n;i++)t+=(char)(tmp[i]+'0');
    if(ma[t]==1)return false;
    ma[t]=1;
    long long sum=0;
    for(int i=1;i<=n;i++)sum+=tmp[i];
    ans+=qpow(p,sum)%mod;
    return true;
}
int x[5005];
void dfs(int pos)
{
    if(pos==n+1)
    {
        int sum=0;
        for(int i=1;i<=n;i++)sum+=x[i];
        ans+=qpow(p,sum);
    }
    else
    {
        for(int i=x[pos-1];i<=n;i++)
        {
            x[pos]=i;
            dfs(pos+1);
        }
    }
}
void solve1()
{
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    dfs(1);
    cout<<ans<<endl;
}
void solve()
{
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    bool flag=0;
    while(1)
    {
        flag=0;
        for(int x=1;x<=n;x++)
        {
            for(int l=x;l>=1;l--)
            {
                for(int r=x;r<=n;r++)
                    if(calc(l,r,x))flag=1;
            }
        }
        if(flag==0)break;
    }
    long long sum=0;
    for(int i=1;i<=n;i++)sum+=a[i];
    string t="";
    for(int i=1;i<=n;i++)t+=(char)(a[i]+'0');
    if(ma[t]!=1)ans+=qpow(p,sum)%mod;
    cout<<ans<<endl;
    ans=0;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        if(c==4||c==5||c==10||c==12||c==13||c==20||c==21)solve1();
        else solve();
    }


    return 0;
}
