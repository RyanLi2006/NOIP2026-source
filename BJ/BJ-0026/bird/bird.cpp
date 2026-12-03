#include<iostream>
#include<cstring>
#include<algorithm>
#include<map>
#define int long long
using namespace std;
int cid,t;
int n,p;
const int nr=10,mod=1e9+7;
int a[nr];
map<int,int>mp;
int ans,ansg;
int hs()
{
    int sum=0;
    for(int i=1;i<=n;i++)sum=sum*(n+1)+a[i];
    return sum;
}
void dfs()
{
    int h=hs();
    if(mp[h])return;
    mp[h]=1;
    int sum=0;
    for(int i=1;i<=n;i++)sum+=a[i];
    int mul=1;
    for(int i=1;i<=sum;i++)mul=mul*p%mod;
    (ans+=mul)%=mod;
    int b[nr];
    memcpy(b,a,sizeof(b));
    for(int l=1;l<=n;l++)
    {
        for(int r=l;r<=n;r++)
        {
            for(int i=l;i<=r;i++)
            {
                for(int j=l;j<=r;j++)
                    a[j]=i;
                dfs();
                memcpy(a,b,sizeof(a));
            }
        }
    }
}
void solve1()
{
    mp.clear();
    ans=0;
    dfs();cout<<ans<<endl;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    cin>>cid>>t;
    while(t--)
    {
        cin>>n>>p;
        bool flag=1;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            if(a[i])flag=0;
        }
        if(n<=6)
        {
            solve1();
        }
    }
    return 0;
}
