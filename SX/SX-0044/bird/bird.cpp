#include<bits/stdc++.h>
using namespace std;
const long long mod=1000000007;
long long c,T,n,p,ans;
string a;
map<string,long long> mm;
// map<int[105],int> mm1;
__int128 qpow(__int128 a,__int128 b)
{
    __int128 ans=1;
    while(b)
    {
        if(b&1)
        {
            ans=(ans*a)%mod;
        }
        a=(a*a)%mod;
        b>>=1;
    }
    return ans%mod;
}
void query(string x)
{
    long long cnt=0;
    for(long long i=0;i<x.size();i++)
    {
        cnt+=x[i];
    }
    ans=(ans+qpow(p,cnt))%mod;
}
void dfs(string x)
{
    if(!(mm.find(x)==mm.end()||mm[x]==0))
    {
        return;
    }
    // cout<<x<<'\n';
    mm[x]=1;
    query(x);
    for(int i=1;i<=n;i++)
    {
        for(int l=i;l>=1;l--)
        {
            for(int r=i;r<=n;r++)
            {
                string osx=x;
                for(int k=l;k<=r;k++)
                {
                    x[k-1]=(char)i;
                }
                dfs(x);
                x=osx;
            }
        }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>p;
        a="";
        ans=0;
        for(int i=1;i<=n;i++)
        {
            long long x;
            cin>>x;
            a+=(char)x;
        }
        dfs(a);
        cout<<ans<<endl;
        mm.clear();
    }
    return 0;
}
/*
Finished at 12:32

wish score:
100+56(maybe?)+8+0=164pts

then i will play some games(bushi)
*/