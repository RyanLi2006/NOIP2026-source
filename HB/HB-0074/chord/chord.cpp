#include <bits/stdc++.h>
using namespace std;
#define int long long
inline void read(int &a)
{
    int s=0,w=1;
    char ch=getchar();
    while (ch < '0' or ch > '9')
    {
        if (ch == '-')
        {
            w=-1;
        }
        ch=getchar();
    }
    while (ch >= '0' and ch <= '9')
    {
        s=s*10+ch-'0';
        ch=getchar();
    }
    a=s*w;
}
void write(int x)
{
    if (x < 0)
    {
        putchar('-');
        x=-x;
    }
    if (x > 9)
    {
        write(x/10);
    }
    putchar('0'+x%10);
    return;
}
int gcd(int x,int y)
{
    if (y == 0)
    {
        return x;
    }
    return gcd(y,x%y);
}
vector<int> yin;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T,a,b;
    read(c),read(T);
    for (int chtholly = 1;chtholly <= T;chtholly++)
    {
        read(a),read(b);
        if (a > b)
        {
            swap(a,b);
        }
        yin.clear();
        int dis=b-a;
        if (dis == 0)
        {
            write(a);
            putchar('\n');
            continue;
        }
        int ans=a*b/gcd(a,b);
        if (dis == 1)
        {
            write(ans);
            putchar('\n');
            continue;
        }
        int fg=sqrt(dis);
        int fz=dis;
        for (int i = 1;i <= fg;i++)
        {
            if (fz%i == 0)
            {
                yin.push_back(i);
                yin.push_back(fz/i);
            }
        }
        for (int i = 0;i < yin.size();i++)
        {
            int now=yin[i];
            if (a >= now)
            {
                int newa=(a+now-1)/now*now;
                int newb=b+(newa-a);
                ans=min(ans,newa*newb/gcd(newa,newb));
            }
            else
            {
                int newa=now;
                int newb=b+(newa-a);
                ans=min(ans,newa*newb/gcd(newa,newb));
            }
        }
        write(ans);
        putchar('\n');
    }
    return 0;
}
//g++ -std=c++14 -O2 chord.cpp -o 1 && ./1