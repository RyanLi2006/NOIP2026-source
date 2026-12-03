#include<bits/stdc++.h>
using namespace std;
#define int long long
#ifdef qbu
#define debug(x) cerr<<"Line:"<<__LINE__<<','<<#x<<'='<<x<<'\n'
#define enter() cerr<<"-------------------------\n"
#else 
#define debug(x) void(0)
#define enter() void(0)
#endif
constexpr int INF=0x3f3f3f3f3f3f3f3f;
constexpr int mod=1e9+7;
struct mint
{
    unsigned a;
    mint():a(0){}
    mint(int a):a((a%mod+mod)%mod){}
    mint(int a,bool sign):a(a){}
    mint operator+(const mint& b)const
    {
        unsigned res=a+b.a;
        if(res>=mod)res-=mod;
        return mint(res,1);
    }
    mint operator-(const mint& b)const
    {
        unsigned res=a+mod-b.a;
        if(res>=mod)res-=mod;
        return mint(res,1);
    }
    mint operator*(const mint& b)const
    {
        return mint(1ull*a*b.a%mod,1);
    }
    mint& operator+=(const mint& b){return *this=*this+b;}
    friend istream& operator>>(istream& in,mint& a)
    {
        int res;in>>res;
        a=mint(res);
        return in;
    }
    friend ostream& operator<<(ostream& out,const mint& a)
    {
        return out<<a.a,out;
    }
};
signed main()
{
    freopen("debug.txt","w",stderr);
    #ifndef zzr
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    #endif 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,T;
    cin>>c>>T;
    if(c<=2)
    {
        while(T--)
        {
            int n,p;cin>>n>>p;
            set<vector<int>>vis;
            vector<int>a(n);
            for(int& i:a)cin>>i;
            queue<vector<int>>q;
            q.emplace(a);
            while(!q.empty())
            {
                auto vec=q.front();
                q.pop();
                if(vis.count(vec))continue;
                vis.emplace(vec);
                for(int i=0;i<n;++i)
                    for(int l=0;l<=i;++l)
                        for(int r=i;r<n;++r)
                        {
                            vector<int>tmp=vec;
                            for(int p=l;p<=r;++p)
                                tmp[p]=i+1;
                            q.emplace(tmp);
                        }
            }
            mint ans=0;
            vector<mint>pw(n*n+1);
            pw[0]=1;
            for(int i=1;i<=n*n;++i)pw[i]=pw[i-1]*p;
            for(auto& vec:vis)
            {
                int sum=0;
                for(int i:vec)
                {
                    sum+=i;
                    cout<<i<<' ';
                }
                cout<<'\n';
                ans+=pw[sum];
            }
            cout<<ans<<'\n';
        }
    }
    else if(c==3)
    {
        while(T--)
        {
            int n,p;
            cin>>n>>p;
            vector<vector<mint>>dp(n+1,vector<mint>(n+1));
            vector<mint>pw(n+1);
            vector<int>a(n+1);
            for(int i=1;i<=n;++i)cin>>a[i];
            pw[0]=1;
            for(int i=1;i<=n;++i)pw[i]=pw[i-1]*p;
            for(int i=1;i<=n;++i)dp[1][i]=pw[i];
            for(int i=2;i<=n;++i)
            {
                for(int j=1;j<=n;++j)
                {
                    for(int k=1;k<=j;++k)
                    {
                        dp[i][j]+=dp[i-1][k]*pw[j];
                    }
                }
            }
            // 88
            // 128
            // 1024
            mint ans=0;
            for(int i=1;i<=n;++i)ans+=dp[n][i];
            cout<<ans<<'\n';
        }
    }
}
// passed: 1 2 3 4 5 7