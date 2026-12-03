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
    const int INF = 1e18;
    int calc(int a,int b,int k)
    {
        if(a % k == 0) return a/k*b;
        else 
        {
            int x = (a/k+1) * k % a;
            return (a + x) / k * (b + x);
        }
    }
    void Main()
    {
        freopen("chord.in","r",stdin);
        freopen("chord.out","w",stdout);
        int c = read(),t = read();
        while(t --)
        {
            int a = read(),b = read();
            int ans = INF;
            if(a == b)
            {
                out(a);
            }else 
            {
                if(a < b) swap(a,b);
                int k = a-b;
                for(int i=1;i*i<=k;i++)
                {
                    if(k%i == 0) ans = min(ans,calc(a,b,i)),ans = min(ans,calc(a,b,k/i));
                }out(ans);
            }
        }   
        return ;
    }
}