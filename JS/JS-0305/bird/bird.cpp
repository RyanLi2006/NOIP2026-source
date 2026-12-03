//for all my dear OI moment
// from 2025.7.7 to 2026.11.28
// RP++! mrsmart00 heart()->hoshino
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define gc getchar
#define pc putchar
ll read()
{
    char ch=gc();
    ll x=0;
    for(;ch<'0'||ch>'9';ch=gc());
    for(;ch>='0'&&ch<='9';ch=gc()) x=x*10+ch-'0';
    return x;
}
void write(ll x)
{
    if(x>=10) write(x/10);
    pc(x%10+'0');
}
const int mod=1e9+7;
ll cnt=0;
ll choose[16],po[260];
ll n,p,c,t;
void init()
{
    po[0]=1;
    for(int i=1;i<=258;i++) po[i]=(po[i-1]*p)%mod;
}
void process()
{
    ll s=0;
    for(int i=1;i<=n;i++)
    {
        s+=choose[i];
    }
    cnt+=po[s];
    cnt%=mod;
}
void dfs(int ptr,int cur)
{
    if(ptr>n+1) return;
    if(cur>n) return;
    if(ptr==n+1)
    {
        process();
        return;
    }
    for(int i=cur;i<=n;i++)
    {
        choose[ptr]=i;
        dfs(ptr+1,i);
    }
}
void proc()
{
    cnt=0;
    memset(choose,0,sizeof(choose));
    n=read();p=read();
    ll tmp;
    for(int i=1;i<=n;i++) tmp=read();
    init();
    dfs(1,1);
    write(cnt);
    pc('\n');
    return;
}
int main()
{

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    c=read();
    t=read();
    while(t--) proc();
    return 0;
}
