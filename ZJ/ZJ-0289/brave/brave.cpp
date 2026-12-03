#include<bits/stdc++.h>
using namespace std;
inline long long read()
{
    bool flag=false;
    char c=getchar();
    while (!isdigit(c))
    {
        if (c=='-')
            flag=true;
        c=getchar();
    }
    long long ans=0;
    while (isdigit(c))
    {
        ans=ans*10+c-48;
        c=getchar();
    }
    return flag?-ans:ans;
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
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    const int c=read();
    int T=read();
    while (T--)
    {
        const int n=read();
        int q=read();
        vector<long long>a(n),x(n);
        for (int i=0;i<n;++i)
            a[i]=read();
        for (int i=0;i<n;++i)
            x[i]=read();
        while (q--)
        {
            long long b=read();
            long long y=read();
            long long rt=read();
            int r=lower_bound(x.begin(),x.end(),y)-x.begin();
            if (r>=n)
            {
                write(b);
                putchar(' ');
                continue;
            }
            int l=r-1;
            while (rt>0)
            {
                bool flag=true,f=false;
                while (r<n&&b>=a[r])
                {
                    flag=false;
                    if (rt>=x[r]-y)
                    {
                        rt-=x[r]-y;
                        y=x[r];
                        b+=a[r];
                        r++;
                        if (r>=n)
                        {
                            f=true;
                            break;
                        }
                    }
                    else
                        break;
                }
                if (f)
                    break;
                if (rt>x[r]-y)
                {
                    rt-=x[r]-y;
                    y=x[r];
                }
                else
                    break;
                while (l>=0&&b>=a[l])
                {
                    flag=false;
                    if (rt>=y-x[l])
                    {
                        rt-=y-x[l];
                        y=x[l];
                        b+=a[l];
                        l--;
                        if (l<0)
                        {
                            f=true;
                            break;
                        }
                    }
                    else
                        break;
                }
                if (f)
                    break;
                if (rt>y-x[l])
                {
                    rt-=y-x[l];
                    y=x[l];
                }
                else
                    break;
                if (flag)
                    break;
            }
            write(b);
            putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}