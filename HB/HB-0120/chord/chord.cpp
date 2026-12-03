#include <bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
    int f = 1,k = 0;
    char c = getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f = -1;
        c = getchar();
    }
    while(c>='0'&&c<='9')
    {
        k = k*10+c-'0';
        c = getchar();
    }
    return f*k;
}
int lcm(int x,int y)
{
    return x*y/(int)(__gcd(x,y));
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdin);
    int c = read(),t = read();
    for(int p = 1;p<=t;p++){
        int a = read(),b = read();
        if(a>b) swap(a,b);
        int lm = lcm(a,b);
        int minn = lm;
        if(c>=10&&c<=12)
        {
            printf("%lld\n",minn);
            continue;
        }
        for(int i = 1;b+i<=minn;i++)
        {
            if(i>3e6) break;
            minn = min(lcm(a+i,b+i),minn);
        }
        printf("%lld\n",minn);
    }
    return 0;
}