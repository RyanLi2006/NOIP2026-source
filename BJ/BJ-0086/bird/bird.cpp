#include<bits/stdc++.h>
#define int long long 
using namespace std;
int n,p;
int c,t;
const int N=1e5+5;
const int mod=1e9+7;
int a[N];
map<string,int> mp;
int qpow(int n,int m)
{
    int ans=1;
    while(m)
    {
        if(m&1) ans=ans*n%mod;
        m>>=1;
        n=n*n%mod;
    }
    return ans;
}
int ans=0;
void dfs(string s,int sum)
{
    if(mp[s]) return ;
    mp[s]=1;
    ans=(ans+qpow(p,sum))%mod;
    for(int x=1;x<=n;x++)
    {
        for(int i=1;i<=x;i++)
        {
            for(int j=x;j<=n;j++)
            {
                string p=s;int num=0;
                for(int k=i;k<=j;k++)
                {
                    if(k>=i&&k<=j) p[k]=(x+'0');
                }
                for(int k=1;k<=n;k++) num+=p[k]-'0';
                dfs(p,num);
            }
        }
    }
}
void run()
{
    ans=0;
    cin>>n>>p;
    int sum=0;string s=" ";
    for(int i=1;i<=n;i++) cin>>a[i],sum+=a[i];
    for(int i=1;i<=n;i++)
    {
        s+=char(a[i]+'0');
    }
    dfs(s,sum);
    cout<<ans<<endl;
    mp.clear();
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--) run();
    return 0;
}