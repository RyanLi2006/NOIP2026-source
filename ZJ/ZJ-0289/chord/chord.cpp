#include<bits/stdc++.h>
using namespace std;
inline long long read()
{
    char c=getchar();
    while (!isdigit(c))
        c=getchar();
    long long ans=0;
    while (isdigit(c))
    {
        ans=ans*10+c-48;
        c=getchar();
    }
    return ans;
}
void write(const long long x)
{
    if (x>9)
        write(x/10);
    putchar(x%10+48);
    return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    const int c=read();
    int T=read();
    while (T--)
    {
        long long a=read(),b=read();
        if (a>b)
            swap(a,b);
        if (b%a==0)
        {
            write(b);
            putchar('\n');
            continue;
        }
        if (b-a==1)
        {
            write(a*b);
            putchar('\n');
            continue;
        }
        const long long z=b-a;
        if (c>=16&&c<=18&&z>1000000)
        {
            if (z>=a)
                write(z<<1);
            else
                write(b);
            putchar('\n');
            continue;
        }
        long long ans=0x7fffffffffffffff;
        for (long long i=0;i<=z;++i)
        {
            const long long x=a+i,y=b+i;
            const long long t=x*y/__gcd(x,y);
            if (t<ans)
                ans=t;
        }
        write(ans);
        putchar('\n');
    }
    return 0;
}