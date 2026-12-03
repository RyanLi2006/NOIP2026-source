#include<bits/stdc++.h>
#define cint const int
#define uint unsigned int
#define ll long long
#define cll const long long
#define ull unsigned long long
using namespace std;
inline ll read()
{
    ll x=0;
    bool zf=0;
    char ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')zf^=1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=(x<<1)+(x<<3)+(ch^'0');
        ch=getchar();
    }
    return (zf?-x:x);
}
inline void print(ll x)
{
    if(x<0)
    {
        putchar('-');
        print(-x);
        return;
    }
    if(x==0)
    {
        putchar('0');
        return;
    }
    char buf[20];
    int len=0;
    while(x)
    {
        buf[len++]=x%10+'0';
        x/=10;
    }
    while(len--)putchar(buf[len]);
}
inline void princh(cll x,const char ch)
{
    print(x);
    putchar(ch);
}
cint N=5000,mod=1e9+7;
int n,p;
int ans;
vector<int>a;
map<vector<int>,bool>mp;
int pw[N+1];
int calc(vector<int>a)
{
    int s=1;
    for(int i=1;i<=n;++i)s=1ll*s*pw[a[i]]%mod;
    return s;
}
void dfs(vector<int>a)
{
    if(mp[a])return;
    mp[a]=1;
    ans=(ans+calc(a))%mod;
    for(int l=1;l<=n;++l)
    {
        for(int r=l;r<=n;++r)
        {
            for(int x=l;x<=r;++x)
            {
                vector<int>b=a;
                for(int i=l;i<=r;++i)
                {
                    b[i]=x;
                }
                dfs(b);
            }
        }
    }
}
void solve()
{
    vector<int>().swap(a);
    n=read();
    p=read();
    pw[0]=1;
    for(int i=1;i<=n;++i)pw[i]=1ll*pw[i-1]*p%mod;
    mp.clear();
    ans=0;
    a.push_back(0);
    for(int i=1;i<=n;++i)a.push_back(read());
    dfs(a);
    princh(ans,'\n');
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    read();
    int T=read();
    while(T--)solve();
    return 0;
}