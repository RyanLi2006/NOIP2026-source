#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int read()
{
    int a=0;int b=1;char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')
        {
            b=-1;
        }
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        a=(a<<3)+(a<<1)+c-'0';
        c=getchar();
    }
    return a*b;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read();t=read();
    if(c>=10&&c<=12)
    {
        while(t--)
        {
            int x,y;
            x=read();y=read();
            cout<<x*y<<endl;
        }
        return 0;
    }
    while(t--)
    {
        int x,y;
        int ans=1e18;
        x=read();y=read();
        if(x>y)
        {
            swap(x,y);
        }
        for (int i=0;i<=y-x;i++)
        {
            int da=((x+i)*(y+i))/(__gcd((x+i),(y+i)));
            ans=min(ans,da);
        }
        cout<<ans<<endl;
    }
    return 0;
}