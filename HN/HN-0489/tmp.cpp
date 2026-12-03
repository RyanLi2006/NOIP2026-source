#include<bits/stdc++.h>
using namespace std;
#define LL
//#define FASTIO
#define endl '\n'

#ifdef LL
    #define int long long
#endif
#ifdef FASTIO
    int read()
    {
        int x=0,f=1;
        char c=getchar();
        while((c<'0' || c>'9') && c!='-') c=getchar();
        if(c=='-')
        {
            f=-1;
            c=getchar();
        }
        while(c>='0' && c<='9')
        {
            x=(x<<3)+(x<<1)+(c-'0');
            c=getchar();
        }
        return x*f;
    }
    void write(int x)
    {
        if(x<0)
        {
            putchar('-');
            write(-x);
        }
        else if(x<10) putchar('0'+x);
        else
        {
            write(x/10);
            putchar('0'+(x%10));
        }
    }
#endif

signed main()
{
    freopen("1.in","r",stdin);
    freopen("1.out","w",stdout);
    #ifdef FASTIO
    #else
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
    #endif

    int a=read(),b=read();
    write(a+b);
    cout<<endl;

    return 0;
}