#include <iostream>
#include <vector>
#include <map>
#define int long long
using namespace std;
constexpr int N=5003,mod=1e9+7;
int a[N];
int n,p;
int ksm(int a,int b)
{
    int t=1,y=a;
    while (b)
    {
        if (b&1)
        {
            (t*=y)%=mod;
        }
        (y*=y)%=mod;
        b>>=1;
    }
    return t;
}
namespace bf
{
    map<vector<int>,bool> m;
    vector<int> b;
    int ans=0;
    void dfs()
    {
        if (m.count(b)) return;
        m[b]=true;
        int s=0;
        for (auto x:b)
        {
            s+=x;
        }
        (ans+=ksm(p,s))%=mod;
        vector<int> preb(b.begin(),b.end());
        for (int l=1;l<=n;l++)
        {
            for (int r=1;r<=n;r++)
            {
                for (int x=l;x<=r;x++)
                {
                    for (int i=l;i<=r;i++) b[i]=x;
                    dfs();
                    b.assign(preb.begin(),preb.end());
                }
            }
        }
    }
    void solve()
    {
        cin>>n>>p;
        b.clear();
        b.push_back(0);
        for (int i=1;i<=n;i++)
        {
            cin>>a[i];
            b.push_back(a[i]);
        }
        ans=0;
        dfs();
        cout<<ans<<'\n';
        /*
        for (auto [k,v]:m)
        {
            for (auto x:k) cout<<x<<' ';
            cout<<'\n';
        }
        */
    }
}
namespace subA
{
    int f[20][20],sum[20][20];
    void solve()
    {
        cin>>n>>p;
        for (int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        f[0][0]=1;
        sum[0][0]=1;
        for (int i=1;i<=n;i++)
        {
            sum[0][i]=1;
        }
        for (int i=1;i<=n;i++)
        {
            for (int j=1;j<=n;j++)
            {
                for (int k=0;k<i;k++)
                {
                    int val=sum[k][n]-f[k][j];
                    if (j==k)
                    {
                        val-=f[k][k+1];
                        // cout<<"exclude "<<k+1<<'\n';
                    }
                    // cout<<i<<" "<<j<<" "<<k<<" "<<val<<'\n';
                    (f[i][j]+=val*ksm(p,j*(i-k))%mod)%=mod;
                }

                (sum[i][j]=sum[i][j-1]+f[i][j])%=mod;
                // cout<<i<<" "<<j<<"| "<<f[i][j]<<' '<<sum[i][j]<<'\n';
            }
        }
        int ans=0;
        for (int i=1;i<=n;i++)
        {
            (ans+=f[n][i])%=mod;
        }
        cout<<ans<<'\n';
        for (int i=0;i<=n;i++)
        {
            for (int j=0;j<=n;j++)
            {
                f[i][j]=sum[i][j]=0;
            }
        }
    }
}
int c;
void solve()
{
    cin>>n>>p;
    bf::b.clear();
    bf::b.push_back(0);
    for (int i=1;i<=n;i++)
    {
        cin>>a[i];
        if (true) bf::b.push_back(a[i]);
    }
    bf::ans=0;
    if (true)
    {
        bf::dfs();
        cout<<bf::ans<<'\n';
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int t;
    cin>>c>>t;
    while (t--)
    {
        // cout<<t<<" "<<'\n';
        if (1<=c&&c<=2) bf::solve();
        else if (c==3) subA::solve();
        else solve();
    }
    // cout<<"done";
}
