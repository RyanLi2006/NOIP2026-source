#include<bits/stdc++.h>
#define maxn 1000006
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
int T,n,a,b,c,ans;
inline int read()
{
    int x = 0,f = 1;char ch = getchar();
    while(ch<'0'||ch>'9')f = ch == '-'?-f:f,ch = getchar();
    while(ch>='0'&&ch<='9')x = (x<<3)+(x<<1)+(ch^'0'),ch = getchar();
    return x*f;
}
inline void write(int x)
{
    if(x<0)putchar('-'),x = -x;
    static char sta[35];int top = 0;
    do sta[top++] = x%10,x/=10;while(x);
    while(top)putchar(sta[--top]^'0');
    putchar('\n');
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read(),T = read();
    while(T--)
    {
        a = read(),b = read();
        if(a<b)std::swap(a,b);
        c = a-b,ans = inf;
        if(!c){write(b);continue;}
        for(int i = 1,res,x,p;i*i<=c;++i)
            if(!(c%i))
            {
                p = i;
                x = b%p;if(x)x = p-x;
                ans = std::min((a+x)*(b+x)/p,ans);
                p = c/i;
                x = b%p;if(x)x = p-x;
                ans = std::min((a+x)*(b+x)/p,ans);
            }
        write(ans);
    }
    return 0;
}
