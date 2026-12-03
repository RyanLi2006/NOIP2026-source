#include<bits/stdc++.h>
#define int long long
using namespace std;
int rd()
{
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch))
    {
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(isdigit(ch))
    {
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
void write(int x)
{
    if(x<0){putchar('-'),x=-x;}
    if(x<10){putchar(x+'0');return;}
    write(x/10);
    putchar(x%10+'0');
    return;
}
const int N=2e5+5;
int a[N],b[N],n,q;
void sol()
{
    n=rd(),q=rd();
    for(int i=1;i<=n;++i)a[i]=rd(),b[i]=rd();
    for(int i=1;i<n;++i)
    {
        int u=rd(),v=rd();
        //g[u].push_back(v);g[v].push_back(u);
    }
    sort(a+1,a+n+1);
    while(q--)
    {
        int w=rd(),r=rd();
        if(w==n)write(0ll),putchar(32);
        else write(a[w+1]),putchar(32);
    }
    putchar(10);
}
signed main()
{
#define FILE "bomb"
freopen(FILE".in","r",stdin);
freopen(FILE".out","w",stdout);
    int cid=rd(),_=rd();
    while(_--)sol();
    return 0;
}