#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
    int x=0,f=1;
    char ch;
    ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=(x<<1)+(x<<3)+(ch-'0');
        ch=getchar();
    }
    return x*f;
}
int gcd(int a,int b)
{
    if(b==0)return a;
    gcd(b,a%b);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;c=read();t=read();
    while(t--)
    {
        int a,b;a=read();b=read();
        int minn,maxx;minn=min(a,b);maxx=max(a,b);
        if(maxx%minn==0)
        {
            cout<<maxx<<endl;
            continue;
        }
        int d=maxx-minn;
        if(d>=minn)
        {
            int x=d/minn;int xiao=1e18;
            for(int i=1;i<=x;i++)
            {
                if(d%i==0)
                xiao=min(xiao,(i+1)*(d/i));
            }
            cout<<xiao<<endl;
            continue;
        }
        else
        {
            if(d==1)
            {
                cout<<maxx*minn<<endl;
                continue;
            }
            else
            {
                int xiao=1e18;
                int o=0;o=max(d-1000,o);
                for(int i=d;i>=o;i--)
                {
                    int p=(maxx+i)*(minn+i)/gcd(maxx+i,minn+i);
                    xiao=min(xiao, p);
                }
                for(int i=0;i<=1000;i++)
                {
                    int p=(maxx+i)*(minn+i)/gcd(maxx+i,minn+i);
                    xiao=min(xiao, p);
                }
                cout<<xiao<<endl;
                continue;
            }
        }
    }
    return 0;
}
