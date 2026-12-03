#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long qpow(long long a,long long b)
{
    a%=mod;
    long long basic=a,ans=1;
    while(b)
    {
        if (b&1)ans=(ans*basic)%mod;
        basic=(basic*basic)%mod;
        b>>=1;
    }
    return ans;
}
long long ans=0;
int n,p;
int a[10000],c[10000],d[10000];
int gay(int r)
{
    long long ans=0;
    for (int i=1;i<=r;i++)
    {
        ans=(ans*313+c[i])%mod;
    }
    return ans;
}
map<int,int> mp;
void dfs(int step,int sum)
{
    if (step==n+1)
    {
        if (mp[gay(n)]==1)return;
        bool flag=1;
        for (int i=1;i<=n;i++)
        {
            for (int j=i+1;j<=n;j++)
            {
                if (d[i]==0 && d[j]==0)continue;
                if (c[i]<=c[j])continue;
                if (d[i]==0)
                {
                    int ll=c[j],rr=j;
                    if (ll>rr)swap(ll,rr);
                    if (rr<i || ll>i)continue;
                    if (rr<j || ll>j)
                    {
                        bool flag=1;
                        for (int i=ll;i<=rr;i++)if (d[i]==0)flag=0;
                        if (flag)continue;
                    }
                }
                if (d[j]==0)
                {
                    int ll=c[i],rr=i;
                    if (ll>rr)swap(ll,rr);
                    if (rr<j || ll>j)
                    {
                        bool flag=1;
                        for (int i=ll;i<=rr;i++)if (d[i]==0)flag=0;
                        if (flag)continue;
                    }
                }
                int l1=i,r1=c[i],l2=j,r2=c[j];
                if (l1>r1)swap(l1,r1);
                if (l2>r2)swap(l2,r2);
                for (int i=l1;i<=r1;i++)if (d[i]==0)flag=0;
                for (int i=l2;i<=r2;i++)if (d[i]==0)flag=0;
                if (l1<=l2 && l2<=r1 && r1<=r2)flag=0;
                if (l2<=l1 && l1<=r2 && r2<=r1)flag=0;
            }
        }
        if (!flag)return;
        mp[gay(n)]=1;
        //for (int i=1;i<=n;i++)cout << c[i] << " ";
        //cout << "\n";
        ans=(ans+qpow(p,sum))%mod;
        return;
    }
    c[step]=a[step];
    d[step]=0;
    dfs(step+1,sum+a[step]);
    d[step]=1;
    for (int i=1;i<=n;i++)
    {
        c[step]=i;
        dfs(step+1,sum+i);
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin >>c >> t;
    while(t--)
    {
        mp.clear();
        ans=0;
        cin >> n >> p;
        for (int i=1;i<=n;i++)cin >> a[i];
        dfs(1,0);
        cout << ans << "\n";
    }
    return 0;
}
