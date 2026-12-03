#include<bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr ll M=1'000'000'007;
constexpr size_t N=18;
ll dp[N][N][N][N][N*N];
void add(ll& x,ll y)
{
    x+=y;
    if(x>=M)x-=M;
}
ll power(ll x,ll y)
{
    x%=M;
    ll res=1;
    for(;y;y>>=1,x=x*x%M)
    {
        if(y&1)
        {
            res=res*x%M;
        }
    }
    return res;
}
int main(int argc,char* argv[])
{
    assert(freopen("bird.in","r",stdin));
    assert(freopen("bird.out","w",stdout));
#ifdef BITBYBIT_LOCAL    
    if(argc==3)
    {
        assert(freopen(argv[1],"r",stdin));
        assert(freopen(argv[2],"w",stdout));
    }
#endif
    cin.tie(nullptr)->sync_with_stdio(0);
    int c,t;
    cin>>c>>t;
    if(c<3)
    {

        while(t--)
        {
            int n,p;
            cin>>n>>p;
            vector<int> a(n+2);
            for(int i=1;i<=n;i++)cin>>a[i];
            auto b=a;
            set<vector<int>> s;
            auto dfs=[&](auto&& self,int l,int r,int l0,int r0)->void
            {
                if(l<1||r>n)return;
                if(l==1&&r==n)
                {
                    a[0]=a[n+1]=0;
                    s.insert(a);
                    return;
                }
                self(self,l-1,r,l-1,r0?l-1:r0);
                a[l-1]=l-1;
                self(self,l-1,r,l0,r0);
                for(int x=l;x<l0;x++)
                {
                    a[l-1]=x;
                    self(self,l-1,r,l0,r0);
                }
                a[l-1]=b[l-1];

                self(self,l,r+1,l0==n+1?r+1:l0,r+1);
                a[r+1]=r+1;
                self(self,l,r+1,l0,r0);
                for(int x=r;x>r0;x--)
                {
                    a[r+1]=x;
                    self(self,l,r+1,l0,r0);
                }
                a[l-1]=b[l-1];
            };
            for(int i=1;i<=n;i++)
            {
                a[i]=i;
                dfs(dfs,i,i,n+1,0);
                a[i]=b[i];
                dfs(dfs,i,i,i,i);
            }
            ll ans=0;
            for(auto& a:s)
            {
                ll t=0;
                for(int i=1;i<=n;i++)t+=a[i];
                add(ans,power(p,t));
            }
            cout<<ans<<'\n';
        }
    }
    else
    {
        while(t--)
        {
            int n,p;
            cin>>n>>p;
            vector<int> a(n+2);
            for(int i=1;i<=n;i++)cin>>a[i];
            memset(dp,0,sizeof(dp));
            for(int i=1;i<=n;i++)
            {
                dp[i][i][0][0][i]++;
                if(a[i]!=i)dp[i][i][i][i][a[i]]++;
            }
            for(int len=1;len<n;len++)
            {
                for(int l=1;l<=n-len+1;l++)
                {
                    int r=l+len-1;
                    vector<uint8_t> vl(n+1),vr(n+1);
                    for(int x=l;x<=r;x++)
                    {
                        for(int k=0;k<=n*n;k++)
                        {
                            ll v=dp[l][r][0][0][k];
                            add(dp[l-1][r][0][0][k+x],v);
                            add(dp[l][r+1][0][0][k+x],v);
                        }
                        vl[x]=vr[x]=1;
                    }
                    vl[l-1]=1;
                    vr[r+1]=1;
                    for(int k=0;k<=n*n;k++)
                    {
                        ll v=dp[l][r][0][0][k];
                        add(dp[l-1][r][0][0][k+l-1],v);
                        add(dp[l][r+1][0][0][k+r+1],v);
                        if(!vl[a[l-1]])add(dp[l-1][r][l-1][l-1][k+a[l-1]],v);
                        if(!vr[a[r+1]])add(dp[l][r+1][r+1][r+1][k+a[r+1]],v);
                    }
                    for(int l0=l;l0<=r;l0++)
                    {
                        for(int r0=l0;r0<=r;r0++)
                        {
                            vector<uint8_t> vl(n+1),vr(n+1);
                            for(int x=l;x<l0;x++)
                            {
                                for(int k=0;k<=n*n;k++)
                                {
                                    ll v=dp[l][r][l0][r0][k];
                                    add(dp[l-1][r][l0][r0][k+x],v);
                                }
                                vl[x]=1;
                            }
                            for(int x=r;x>r0;x--)
                            {
                                for(int k=0;k<=n*n;k++)
                                {
                                    ll v=dp[l][r][l0][r0][k];
                                    add(dp[l][r+1][l0][r0][k+x],v);
                                }
                                vr[x]=1;
                            }
                            vl[l-1]=1;
                            vr[r+1]=1;
                            for(int k=0;k<=n*n;k++)
                            {
                                ll v=dp[l][r][l0][r0][k];
                                add(dp[l-1][r][l0][r0][k+l-1],v);
                                add(dp[l][r+1][l0][r0][k+r+1],v);
                            }
                            for(int k=1;k<=n*n;k++)
                            {
                                ll v=dp[l][r][l0][r0][k];
                                if(!vl[a[l-1]])add(dp[l-1][r][l-1][r0][k+a[l-1]],v);
                                if(!vr[a[r+1]])add(dp[l][r+1][l0][r+1][k+a[r+1]],v);
                            }
                        }
                    }
                }
            }
            ll ans=0;
            for(int k=0;k<=n*n;k++)
            {
                ll s=dp[1][n][0][0][k];
                for(int l0=1;l0<=n;l0++)
                {
                    for(int r0=l0;r0<=n;r0++)
                    {
                        s+=dp[1][n][l0][r0][k];
                    }
                }
                add(ans,s*power(p,k));
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}