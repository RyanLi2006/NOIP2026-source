#include <bits/stdc++.h>
#define int long long

using namespace std;

int read()
{
    int tot=0,f=1;
    char ch=getchar();
    while(ch!='-'&&(ch>'9'||ch<'0'))
        ch=getchar();
    if(ch=='-')
        f=-1,ch=getchar();
    while(ch>='0'&&ch<='9')
        tot=tot*10+(ch-'0'),ch=getchar();
    return tot*f;
}

int gcd(int x,int y)
{
    if(x%y==0)
        return y;
    return gcd(y,x%y);
}

const int inf=2e18;

int c,T;
void solve()
{
    int a=read(),b=read();
    if(a<b)
        swap(a,b);
    int d=a-b;
    if(!d)
    {
        cout<<a<<'\n';
        return ;
    }
    int ans=inf;
    vector <int> ys;
    ys.clear();
    for(int i=1;i*i<=d;i++)
        if(d%i==0)
        {
            ys.push_back(i);
            if(i*i==d)
                continue;
            ys.push_back(d/i);
        }
    for(int val:ys)
    {
        int tmpb=((b-1)/val+1)*val;
        int tmpa=a+tmpb-b;
        int tot=tmpa/gcd(tmpa,tmpb)*tmpb;
        ans=min(ans,tot);
    }
    printf("%lld\n",ans);
    return ;
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(),T=read();
    while(T--)
        solve();
    return 0;
}
