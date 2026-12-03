#include<bits/stdc++.h>
#define pow power
#define ll long long
#define ull unsigned long long
using namespace std;
template<typename T>void read(T &x)
{
    x=0;int f=1;
    char ch=getchar();
    for(;!isdigit(ch);ch=getchar()) if(ch=='-') f=-1;
    for(;isdigit(ch);ch=getchar()) x=(x<<3)+(x<<1)+ch-'0';
    x*=f;
}
template<typename T>void write(T x)
{
    if(x<0)
    {
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
template<typename T>void writeln(T x){write(x);putchar('\n');}
template<typename T>void writesp(T x){write(x);putchar(' ');}
const int N=5000+5,mod=1e9+7;
int pls(int x,int y){return x+y>=mod?x+y-mod:x+y;}
int mns(int x,int y){return x-y<0?x-y+mod:x-y;}
int mul(int x,int y){return 1ull*x*y%mod;}
int pow(int x,int k)
{
    int res=1;
    while(k)
    {
        if(k&1) res=mul(res,x);
        x=mul(x,x);
        k>>=1;
    }
    return res;
}
int fac[N],invfac[N];
void init()
{
    fac[0]=1;
    for(int i=1;i<=N-5;i++) fac[i]=mul(fac[i-1],i);
    invfac[N-5]=pow(fac[N-5],mod-2);
    for(int i=N-5;i>=1;i--) invfac[i-1]=mul(invfac[i],i);
}
int seq[N];
int n;int p;
int a[N];
int ans[N];
void check()
{
    bool fl=0;
    for(int s=0;s<(1<<n);s++)
    {
        bool cur=1;
        for(int i=1;i<=n;i++)
            if((s>>(i-1)&1)&&a[i]!=seq[i])
                cur=0;
        for(int i=1;i<=n;i++)
            if(a[i]==0&&(!(s>>(i-1)&1)))
                cur=0;
        if(!cur) continue;
        for(int i=1;i<=n;i++)
            if((s>>(i-1)&1)) 
                for(int j=1;j<=n;j++)
                    if(!(s>>(j-1)&1))
                        if((a[j]<=i&&i<=j)||(j<=i&&i<=a[j]))
                            cur=0;
        if(!cur) continue;
        for(int i=1;i<=n;i++)
            if(!(s>>(i-1)&1)) 
                for(int j=1;j<=n;j++)
                    if(!(s>>(j-1)&1))
                        if(a[i]<=j&&j<i&&i<=a[j])
                            cur=0;
        if(!cur) continue;
        fl=1;
        // cout<<s<<" ";
        // break;
    }
    // cout<<endl;
    if(!fl) return ;
    // cout<<"seq";for(int i=1;i<=n;i++) cout<<a[i]<<" ";cout<<endl;
    int s=0;
    for(int i=1;i<=n;i++) s+=a[i];
    ans[s]++;
}
void dfs(int i)
{
    if(i>n) return check();
    for(int v=1;v<=n;v++)
    {
        a[i]=v;
        dfs(i+1);
    }
    if(!seq[i]) a[i]=0,dfs(i+1);
}
void solve()
{
    read(n);read(p);
    for(int i=1;i<=n;i++) read(seq[i]);
    for(int i=0;i<=n*n;i++) ans[i]=0;
    dfs(1);
    int res=0;
    for(int i=0;i<=n*n;i++) res=pls(res,mul(ans[i],pow(p,i)));
    writeln(res);
    // for(int i=1;i<=n*n;i++) cout<<ans[i]<<" ";cout<<endl;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    init();
    int cid,T;
    read(cid);read(T);
    while(T--) solve();
    return 0;
}
// g++ tmp.cpp -o tmp -std=c++14 -O2 -Wall -Wextra -static