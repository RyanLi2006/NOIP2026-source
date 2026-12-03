#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=1e9+7;
const int N=5010;
int Pow[N],s[N];
int f[N][N][2];
int a[N];
inline void add(int &x,int y){x=x+y>=mod?x+y-mod:x+y;}
int w(int l,int r)
{
    int t=s[r]-s[l-1];
    return t<0?t+mod:t;
}
int g[N];
void run()
{
    int n,p;
    cin>>n>>p;Pow[0]=s[0]=1;
    for(int i=1;i<=n;i++) Pow[i]=(ll)Pow[i-1]*p%mod;
    for(int i=1;i<=n;i++) s[i]=Pow[i],add(s[i],s[i-1]);
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) for(int j=i;j<=n;j++) f[i][j][0]=f[i][j][1]=0;
    for(int i=1;i<=n;i++) f[i][i][0]=Pow[i];
    for(int len=2;len<=n;len++)
        for(int l=1;l+len-1<=n;l++)
        {
            int r=l+len-1;
            add(f[l][r][0],(ll)f[l+1][r][0]*w(l+1,r)%mod);
            add(f[l][r][0],(ll)f[l+1][r][1]*w(r,r)%mod);
            add(f[l][r][1],(ll)(f[l][r-1][0]+f[l][r-1][1])*w(l,r-1)%mod);
            for(int p=l;p<r;p++)
                add(f[l][r][1],(ll)(f[l][p][0]+f[l][p][1])*(f[p+1][r][1])%mod);
        }
    for(int i=0;i<=n;i++) g[i]=0;
    g[0]=1;
    for(int i=0;i<n;i++)
    {
        add(g[i+1],(ll)g[i]*Pow[a[i]]%mod);
        for(int j=i+1;j<=n;j++)
            add(g[j],(ll)g[i]*(f[i+1][j][0]+f[i+1][j][1])%mod);
    }
    cout<<g[n]<<'\n';
}
signed main()
{
    freopen("1.in","r",stdin);
    freopen("1.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) run();
    return 0;
}