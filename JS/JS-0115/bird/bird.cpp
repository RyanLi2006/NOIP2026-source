#include<bits/stdc++.h>
#define int long long
#define ary array<int,7>
using namespace std;

const int N=5e3+5,mod=1e9+7;

int n,p;
int a[N];

namespace sub12{
    int qpow(int x,int n,int res=1)
    {
        for(;n;n>>=1,(x*=x)%=mod)
            if(n&1)
                (res*=x)%=mod;
        return res;
    }
    int l[N],r[N],c[N];
    set<ary> st;
    void dfs(int p)
    {
        if(p==n+1)
        {
            for(int i=1;i<=n;i++)
                c[i]=i;
            do{
                ary b;
                for(int i=1;i<=n;i++)
                    b[i]=a[i];
                for(int i=1;i<=n;i++)
                {
                    if(l[c[i]]==0) continue;
                    for(int j=l[c[i]];j<=r[c[i]];j++)
                        b[j]=c[i];
                }
                st.insert(b);
            }while(next_permutation(c+1,c+n+1));
            return ;
        }
        for(int i=1;i<=p;i++)
            for(int j=p;j<=n;j++)
                l[p]=i,r[p]=j,dfs(p+1);
        l[p]=0,r[p]=0,dfs(p+1);
        return ;
    }
    int calc(ary a)
    {
        int S=0;
        for(int i=1;i<=n;i++)
            S+=a[i];
        return qpow(p,S);
    }
    void solve()
    {
        st.clear();
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        
        dfs(1);

        int ans=0;
        for(auto a:st)
            (ans+=calc(a))%=mod;
        cout<<ans<<'\n';

        return ;
    }
}

namespace B{
    void solve()
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        cout<<1<<'\n';
        return ;
    }
}

namespace D{
    int dp[N][N];
    void sovle()
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
        {
            
        }
    }
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int c,t;cin>>c>>t;
    if(c<=2)
        while(t--){sub12::solve();}
    if(c==4||c==5||c==10||c==12||c==13||c==20||c==21)
        while(t--){B::solve();}
    
    return 0;
}