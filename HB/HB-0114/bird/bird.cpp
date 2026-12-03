#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5000+5;
const int P=1e9+7;
int c,T;
int a[N];
int n,p;
int f[N][N];
int mul[N],inv[N];
int ksm(int x,int y=P-2)
{
    int ans=1;
    while(y)
    {
        if(y&1)ans=ans*x%P;
        x=x*x%P;y/=2;
    }
    return ans;
}
int C(int x,int y){return mul[x]*inv[x-y]%P*inv[y]%P;}
int add(int x,int y){if(y<0)y+=P;x+=y;if(x>P)x-=P;return x;}
int dfs(int minn,int maxn)
{
    if(f[minn][maxn])return f[minn][maxn];
    if(minn+maxn==1)return f[minn][maxn]=1;
    int res=C(maxn+minn,minn);
    for(int i=0;i<=minn;i++)
        for(int j=0;j<=maxn;j++)
        {
            if(i+j==0)continue;
            res=add(res,C(i+j,i)*dfs(i,j)%P);
        }
    return f[minn][maxn]=res;
}
void clean()
{
    for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)f[i][j]=0;
}
void solve()
{
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    int ans=0;
    for(int i=1;i<=n;i++)ans+=dfs(i-1,n-i);
    cout<<ans<<'\n';
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    mul[0]=1;
    for(int i=1;i<=N-5;i++)mul[i]=mul[i-1]*i%P;
    inv[N-5]=ksm(mul[N-5]);
    for(int i=N-6;i>=1;i--)inv[i]=inv[i+1]*(i+1)%P;
    inv[0]=1;
    cin>>c>>T;
    while(T--)
    {
        clean();
        solve();
    }
    return 0;
}
//gei dian fen ba qiuqiule awa
//rp++ rp++ rp++