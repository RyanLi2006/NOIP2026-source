#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read()
{
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')
            f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
        x=(x<<3)+(x<<1)+(c^48),c=getchar();
    return x*f;
}
void cmin(int &x,int y)
{
    x=min(x,y);
}
void cmax(int &x,int y)
{
    x=max(x,y);
}
void write(int x)
{
    if(x<0)
        putchar('-'),x=-x;
    if(x>9)
        write(x/10);
    putchar('0'+x%10);
}
const int N=5005,mod=1e9+7;
void cadd(int &x,int y)
{
    x=(x+y)%mod;
}
int n,a[N],pw[25000005];
#define ull unsigned long long
map<ull,int> mp;
struct brt
{
    int b[10],p[10],ans;
    void calc()
    {
        int res=0;ull hsh=0;
        for(int i=1;i<=n;i++)
            res+=b[i],hsh=hsh*233+b[i]+1;//,cout<<b[i]<<' ';
          //  cout<<":"<<res<<endl;
        mp[hsh]=pw[res];
    }
    void dfs(int x)
    {
        if(x==n+1)
        {
            calc();
            return;
        }
        dfs(x+1);
        vector<int> vc(n+1,0);
        for(int i=1;i<=n;i++)
            vc[i]=b[i];
        int y=p[x];
        for(int l=y;l;l--)
            for(int r=y;r<=n;r++)
            {
                for(int j=l;j<=r;j++)
                    b[j]=y;
                dfs(x+1);
                for(int j=l;j<=r;j++)
                    b[j]=vc[j];
            }
    }
    void solve()
    {
        ans=0;
        for(int i=1;i<=n;i++)
            b[i]=a[i],p[i]=i;
        mp.clear();
        do
        {
            dfs(1);
        }while(next_permutation(p+1,p+n+1));
        for(auto [x,y]:mp)
            cadd(ans,y);
        write(ans);puts("");
    }
}brut;
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int sub=read(),tc=read();pw[0]=1;
    while(tc--)
    {
        n=read(),pw[1]=read();
        for(int i=1;i<=n;i++)
            a[i]=read();
        for(int i=2;i<=n*n;i++)
            pw[i]=pw[i-1]*pw[1]%mod;
      //  if(n<7)
      //  {
            brut.solve();
         //   continue;
      //  }
    }
    return 0;
}
