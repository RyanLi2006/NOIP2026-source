#include<bits/stdc++.h>

using namespace std;

#define int long long
#define uint unsigned long long
#define inf (LLONG_MAX>>1)

constexpr int maxn=5e3+10;
constexpr int maxN=maxn*maxn;
constexpr int maxp=1e9+6;
constexpr int mod=1e9+7;

constexpr int N=15;
constexpr int nnnn=N*N;

int c,T;
int n,p;
int a[maxn];
int fact[maxN];
int finv[maxN];

int qp(int x,int y)
{
    int ret=1;
    while(y)
    {
        if(y&1) ret=ret*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return ret;
}

void init()
{
    fact[0]=1;
    for(int i=1;i<maxN;++i)
    {
        fact[i]=fact[i-1]*i%mod;
    }
    finv[maxN-1]=qp(fact[maxN-1],mod-2);
    for(int i=maxN-2;i>=0;--i)
    {
        finv[i]=finv[i+1]*(i+1)%mod;
    }
}

int C(int n,int m)
{
    if(n<0||m<0||n<m) return 0;
    return fact[n]*finv[n-m]%mod*finv[m]%mod;
}

set<vector<int>> st;
vector<vector<int>> ord;
int stk[N];

void dfs(int d)
{
    if(d>=n)
    {
        vector<int> tmp(n+5,0);
        for(int i=1;i<=n;++i)
        {
            tmp[i]=stk[i];
        }
        ord.emplace_back(tmp);
        return;
    }
    for(int i=1;i<=n;++i)
    {
        stk[++stk[0]]=i;
        dfs(d+1);
        --stk[0];
    }
}

void dfs2(int d,vector<int>&a,int id)
{
    st.emplace(a);
    if(d>n)
    {
        return;
    }
    int x=ord[id][d];
    for(int l=x;l>=1;--l)
    {
        for(int r=x;r<=n;++r)
        {
            vector<int> tmp;
            tmp=a;
            for(int i=l;i<=r;++i)
            {
                tmp[i]=x;
            }
            dfs2(d+1,tmp,id);
        }
    }
}

void baoli()
{
    dfs(0);
    vector<int> aa(n+5,0);
    for(int i=1;i<=n;++i)
    {
        aa[i]=a[i];
    }
    for(int i=0;i<(int)ord.size();++i)
    {
        dfs2(1,aa,i);
    }
    int ans=0;
    for(auto &a:st)
    {
        int S=0;
        for(int i=1;i<=n;++i)
        {
            S+=a[i];
        }
        int add=qp(p,S);
        ans=(ans+add)%mod;
    }
    printf("%lld\n",ans);
}

void solve()
{
    st.clear();
    ord.clear();
    scanf("%lld%lld",&n,&p);
    for(int i=1;i<=n;++i)
    {
        scanf("%lld",a+i);
    }
    baoli();
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    scanf("%lld%lld",&c,&T);
    //init();
    while(T--)
    {
        solve();
    }
    return 0;
}