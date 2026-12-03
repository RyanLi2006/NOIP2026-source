#include<iostream>
#include<queue>
#include<unordered_map>
#define int long long
#define N 5003
#define mod 1000000007
using namespace std;
int qpow(int x,int y)
{
    int re=1,pw=x;
    while(y)
    {
        if(y&1)re=(re*pw)%mod;
        y>>=1;
        pw=(pw*pw)%mod;
    }
    return re;
}
int C,T;
int n,p;
int a[N];
int cnt[N*N];
int count(int x)
{
    int re=0;
    while(x)re+=x%10,x/=10;
    return re;
}
void solve1()
{
    unordered_map<int,bool> mp;
    int ten[18]={};
    int one[18]={};
    one[0]=ten[0]=1;
    for(int i=1;i<=17;i++)ten[i]=10*ten[i-1],one[i]=ten[i]+one[i-1];
    for(int i=0;i<=n*n;i++)cnt[i]=0;
    int at,nw=0;
    queue<int> q;
    for(int i=1;i<=n;i++)nw=nw*10+a[i];
    mp[nw]=1;
    q.push(nw);
    while(!q.empty())
    {
        at=q.front();
        q.pop();
        cnt[count(at)]++;
        for(int i=1;i<=n;i++)
            for(int l=1;l<=i;l++)
                for(int r=i;r<=n;r++)
                {
                    nw=at;
                    nw-=nw/ten[n-r]%ten[r-l+1]*ten[n-r];
                    nw+=i*one[r-l]*ten[n-r];
                    if(!mp[nw])
                    {
                        mp[nw]=1;
                        q.push(nw);
                    }
                }
    }
    int ans=0;
    for(int i=0;i<=n*n;i++)
        ans=(ans+cnt[i]*qpow(p,i))%mod;
    cout<<ans<<'\n';
}
void solve()
{
    cin>>n>>p;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    if(n<=6)solve1();
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--)
        solve();
    cout.flush();
    return 0;
}