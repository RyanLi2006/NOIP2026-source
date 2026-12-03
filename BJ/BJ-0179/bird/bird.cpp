#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define rep(i,x,y) for(int i=x;i<=y;i++)
using namespace std;
const int N=5e3+5,mod=1e9+7,base=131;

int c,t;
int n,a[N],b[N];
ll p,ans;
ull ha[N],ba[N];
unordered_map<ull,bool> mp;
ll qpow(ll x,ll y)
{
    if(y==0) return 1;
    ll q=qpow(x,y>>1);
    if(y&1) return q*q%mod*x%mod;
    return q*q%mod;
}
void dfs(int u)
{
    if(u==n)
    {
        //build_hash
        rep(i,1,n) ha[i]=ha[i-1]*base+b[i]+1;
        if(mp[ha[n]]) return;
        mp[ha[n]]=1;
        ll sum=0;
        rep(i,1,n) sum+=b[i];
        ans+=qpow(p,sum),ans%=mod;
        return;
    }
    rep(i,u+1,n)
    {
        //do not update
        dfs(i);
        //update
        rep(j,1,i)
        {
            rep(k,u+1,i) b[k]=j;
            dfs(i);
        }
        rep(j,u+1,i) b[j]=a[j];
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ba[0]=1;
    rep(i,1,N-5) ba[i]=ba[i-1]*base;
    cin>>c>>t;
    while(t--)
    {
        ans=0;
        mp.clear();
        cin>>n>>p;
        rep(i,1,n) cin>>a[i],b[i]=a[i];
        /*if(p==1)
        {
            continue;
        }*/
        dfs(0);
        cout<<ans<<endl;
    }
    return 0;
}
//12:22
//I love Luo Tianyi forever!