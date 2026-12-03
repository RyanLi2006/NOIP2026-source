#include <bits/stdc++.h>
#define P 1000000007
using namespace std;
long long n,p,a[100],ans;
vector<long long> b;
map<vector<long long>,bool> mp;
long long qpow(long long a,long long b)
{
    long long ans=1;
    while (b)
    {
        if (b&1)
            ans=ans*a%P;
        a=a*a%P;
        b>>=1;
    }
    return ans;
}
void dfs(long long u)
{
    if (u>n)
    {
        if (mp.count(b))
            return ;
        mp[b]=1;
        long long sum=0;
        for (long long i=0;i<n;i++)
            sum+=b[i];
        ans+=qpow(p,sum);
        return ;
    }
    vector<long long> pre(n);
    for (long long i=0;i<n;i++)
        pre[i]=b[i];
    dfs(u+1);
    for (long long i=0;i<n;i++)
        b[i]=pre[i];
    for (int c=1;c<=n;c++)
    for (long long l=1;l<=c;l++)
    {
        for (long long r=c;r<=n;r++)
        {
            for (long long i=l;i<=r;i++)
                b[i-1]=c;
            dfs(u+1);
            for (long long i=0;i<n;i++)
                b[i]=pre[i];
        }
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    long long c,t;
    cin>>c>>t;
    while (t--)
    {
        cin>>n>>p;
        b.resize(n);
        for (long long i=1;i<=n;i++)
            cin>>a[i],b[i-1]=a[i];
        ans=0;
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}