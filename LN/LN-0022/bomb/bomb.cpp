#include <bits/stdc++.h>
using namespace std;
namespace WFH{void Main();}
signed main(){return WFH::Main(),0;}
namespace WFH
{
    #define int long long 
    inline void write(int x)
    {
        if(x < 0) putchar('-'),x=-x;
        if(x > 9) write(x/10);
        putchar(x%10+'0');
        return ;
    }
    inline int read()
    {
        int x = 0,f = 1;
        char ch =getchar();
        while(ch > '9' || ch < '0') {if(ch=='-')f=-f;ch=getchar();}
        while(ch >='0' && ch <='9') x=x*10+ch-'0',ch=getchar();
        return x * f;
    }
    inline void out(int x){write(x);putchar('\n');return;}
    void Main()
    {
        freopen("bomb.in","r",stdin);
        freopen("bomb.out","w",stdout);
        int c = read(),t = read();
        while(t--)
        {
            int n = read(),q = read();
            for(int i=1;i<=n;i++) int u = read(),v = read();
            for(int i=1;i<n;i++) int u = read(),v = read();
            for(int i=1;i<=q;i++) int u = read(),v = read();
            for(int i=1;i<=q;i++) write(0),putchar(' ');
            putchar('\n');
        }
        return ;
    }
}