#include<bits/stdc++.h>
#define int long long
using namespace std;

int read()
{
    int x=0,f=1;
    char ch=getchar();
    while (!isdigit(ch))
    {
        if (ch=='-') f=-f;
        ch=getchar();
    }
    while (isdigit(ch))
    {
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=read(),t=read();
    while (t--)
    {
        int a=read(),b=read();
        if (a>b) swap(a,b);
        int ans=a*b;
        if (b==a) ans=a;
        for (int i=1;i*i<=b-a;i++)
        {
            if ((b-a)%i) continue;
            //i
            if (a%i==b%i)
            {
                if (a%i==0) ans=min(ans,a*b/i);
                else ans=min(ans,(a-a%i+i)*(b-b%i+i)/i);
            }
            //b-a/i
            i=(b-a)/i;
            if (a%i==b%i)
            {
                if (a%i==0) ans=min(ans,a*b/i);
                else ans=min(ans,(a-a%i+i)*(b-b%i+i)/i);
            }
            i=(b-a)/i;
        }
        cout<<ans<<"\n";
    }
}
