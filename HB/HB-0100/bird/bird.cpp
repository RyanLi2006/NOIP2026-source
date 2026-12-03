#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=1e9+7;
const int mod1=998244353;
const int mod2=1e9+9;
const int base1=233;
const int base2=1333;
int c,t;
int n,p,a[N];
long long mi(long long aa,long long b)
{
    long long res=1;
    b%=mod-1;
    while(b>0)
    {
        if(b&1) res=res*aa%mod;
        aa=aa*aa%mod;
        b>>=1;
    }
    return res;
}
long long ans=0;
int cho[N];
struct st{
    int a[N];
    inline st(){ memset(a,0,sizeof(a)); }
};
int get_hash1(st &now)
{
    long long res=0;
    for(int i=1;i<=n;i++)
        res=(res*base1+now.a[i])%mod1;
    return res;
}
int get_hash2(st &now)
{
    long long res=0;
    for(int i=1;i<=n;i++)
        res=(res*base2+now.a[i])%mod2;
    return res;
}
map<pair<int,int>,bool> mp;
void dfs(int i)
{
    if(i>n)
    {
        st now;
        for(int j=1;j<=n;j++)
            now.a[j]=(cho[j]==0?a[j]:cho[j]);
        long long h1=get_hash1(now);
        long long h2=get_hash2(now);
        if(mp.count({h1,h2}))   return;
        mp[{h1,h2}]=1;
        long long sum=0;
        for(int j=1;j<=n;j++)
            sum+=(cho[j]==0?a[j]:cho[j]);
        ans=(ans+mi(p,sum))%mod;
        return;
    }
    for(int j=0;j<=n;j++)
    {
        cho[i]=j;
        bool flag=true;
        for(int k=1;k<i;k++)
            if((cho[k]>=i&&cho[i]<=k)||(cho[i]<=k&&cho[k]==0&&cho[i]!=0))
            {
                flag=false;
                break;
            }
        if(flag)    dfs(i+1);
        cho[i]=0;
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
        mp.clear();
    }
    return 0;
} 