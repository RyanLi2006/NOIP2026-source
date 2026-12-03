#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
#include<set>
#include<list>
#include<iomanip>
#include<cstring>
using namespace std;
const int mod=1000000007;
const int N=5005;
int n,c,t;
int have[N];
bool usemem[N];
int mem[N],v[N],sum;
long long z,ans;
inline long long qpow(long long a,long long b)
{
    long long r=1;
    while(b)
    {
        if(b&1) r=r*a%mod;
        a=a*a%mod;
        b>>=1;
    }return r;
}
bool dfs2(int p)
{
    if(p==n+1)
    {
        for(int i=1;i<=n;i++) if(usemem[i]&&have[i]) return false;
        for(int i=1;i<=n;i++)
            for(int j=1;j<i;j++)
                if(v[i]<=j&&v[j]>=i&&!usemem[i]&&!usemem[j]) return false;
                else if(c!=3&&!usemem[i]&&usemem[j]&&v[i]<=j)
                {
                    //cout<<v[1]<<usemem[1]<<v[2]<<usemem[2]<<v[3]<<usemem[3]<<i<<j<<'\n';
                    return false;
                }
                else if(c!=3&&usemem[i]&&!usemem[j]&&v[j]>=i)
                {
                    //cout<<v[1]<<usemem[1]<<v[2]<<usemem[2]<<v[3]<<usemem[3]<<i<<j<<'\n';
                    return false;
                }
        /*for(int i=1;i<=n;i++)
        {
            cout<<v[i];
            if(usemem[i]) cout<<'#';
            else cout<<' ';
        }
        cout<<endl;*/
        return true;
    }
    usemem[p]=false;
    if(v[p]&&dfs2(p+1)) return true;
    bool sign=false;
    if(c!=3&&mem[p]==v[p])
    {
        usemem[p]=true;
        have[v[p]]--;
        if(dfs2(p+1)) sign=true;
        usemem[p]=false;
        have[v[p]]++;
    }
    return sign;
}
void dfs(int p)
{
    if(p==n+1)
    {
        if(dfs2(1))ans+=qpow(z,sum);
        ans%=mod;
        return;
    }
    v[p]=0;
    if(c!=3&&mem[p]==0) dfs(p+1);
    for(v[p]=1;v[p]<=n;v[p]++)
    {
        sum++;
        have[v[p]]++;
        dfs(p+1);
        have[v[p]]--;
    }
    sum-=n;

}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    //freopen("/home/rdfz/down/bird/bird2.in","r",stdin);
    //freopen("/home/rdfz/down/bird/bird.out","w",stdout);
    ios::sync_with_stdio(false);
    //RP++ here
    cin>>c>>t;
    //if(0<=c&&c<=2)
    //{
        while(t--)
        {
            ans=0;
            cin>>n>>z;
            for(int i=1;i<=n;i++) cin>>mem[i],have[i]=0;
            dfs(1);
            cout<<ans<<'\n';
        }
    //}
    cout.flush();
    return 0;
}
