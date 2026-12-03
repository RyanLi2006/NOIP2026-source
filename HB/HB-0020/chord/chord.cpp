#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5,P=998244353,inf=1e9;

int rd()
{
    int x=0,y=1;char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')
            y=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*y;
}

int a,b;

int lcm(int x,int y)
{
    return x/__gcd(x,y)*y;
}

int calc(int v)
{
    int add=(v-b%v)%v;
    return lcm(a+add,b+add);
}

void solve()
{
    scanf("%lld%lld",&a,&b);
    if(a>b)
        swap(a,b);
    if(a==b)
    {
        printf("%lld\n",a);
        return;
    }
    int d=b-a,ans=lcm(a,b);
    for(int i=1;i*i<=d;i++)
        if(d%i==0)
        {
            ans=min(ans,calc(i));
            ans=min(ans,calc(d/i));
        }
    printf("%lld\n",ans);
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scanf("%lld%lld",&c,&T);
    while(T--)
        solve();
    return 0;
}