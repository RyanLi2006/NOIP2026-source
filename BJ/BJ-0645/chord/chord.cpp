#include<bits/stdc++.h>
#define int long long
using namespace std;
long long read()
{
    long long x=0;
    char c;
    c=getchar();
    while(!('0'<=c && c<='9'))c=getchar();
    while('0'<=c && c<='9')
    {
        x=10*x+c-'0';
        c=getchar();
    }
    return x;
}
long long ceil(int x,int y)
{
    if (x%y==0)return x/y;
    return x/y+1;
}
long long gcd(long long x,long long y)
{
    if (x==0)return y;
    return gcd(y%x,x);
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    c=read();
    t=read();
    while(t--)
    {
        int a,b;
        a=read();
        b=read();
        if (a==b)
        {
            cout << a << "\n";
            continue;
        }
        if (a>b)swap(a,b);
        int cha=b-a;
        __int128 ans=a*b;
        for (int i=1;i*i<=cha;i++)
        {
            if (cha%i==0)
            {
                long long x=1ll*ceil(b,i)*i-b;
                long long a2=a+x;
                long long b2=b+x;
                ans=min(ans,((__int128)a2*b2/gcd(a2,b2)));
                x=1ll*ceil(b,cha/i)*(cha/i)-b;
                a2=a+x;
                b2=b+x;
                ans=min(ans,((__int128)a2*b2/gcd(a2,b2)));
            }
        }
        cout << (long long)ans << "\n";
    }
    return 0;
}
