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
int a[500005],x[500005];
int aless[500005];
int n;
int getposr(int fx)
{
    int l=1,r=n;
    int mid,pos=n+1;
    while (l <= r)
    {
        mid=(l+r)/2;
        if (x[mid] > fx)
        {
            pos=mid;
            r=mid-1;
        }
        else
        {
            l=mid+1;
        }
    }
    return pos;
}
int getposl(int fx)
{
    int l=1,r=n;
    int mid,pos=0;
    while (l <= r)
    {
        mid=(l+r)/2;
        if (x[mid] < fx)
        {
            pos=mid;
            l=mid+1;
        }
        else
        {
            r=mid-1;
        }
    }
    return pos;
}
int st[200005][21];
int LOG[200005];
int query(int l,int r)
{
    int len=r-l+1;
    return max(st[l][LOG[len]],st[r-(1<<LOG[len])+1][LOG[len]]);
}
int suma[200005];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T,y,b,R,q;
    read(c),read(T);
    if (c >= 15 and c <= 17)
    {
        LOG[1]=0;
        for (int i = 1;i <= 20000;i++)
        {
            if ((1<<i) > 200000)
            {
                break;
            }
            for (int j = (1<<i);j < min(200000,(1<<(i+1)));j++)
            {
                LOG[j]=i;
            }
        }
        for (int chtholly = 1;chtholly <= T;chtholly++)
        {
            read(n),read(q);
            for (int i = 1;i <= n;i++)
            {
                read(a[i]);
                suma[i]=suma[i-1]+a[i];
            }
            for (int i = 1;i <= n;i++)
            {
                read(x[i]);
            }
            int nowless=0;
            for (int i = 1;i <= n;i++)
            {
                aless[i]+=nowless;
                nowless+=a[i];
            }
            for (int i = 1;i <= n;i++)
            {
                st[i][0]=a[i]-aless[i];
            }
            for (int i = 1;i <= 20;i++)
            {
                for (int j = 1;j <= n;j++)
                {
                    if (j+(1<<i) > n)
                    {
                        break;
                    }
                    st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
                }
            }
            for (int tiat = 1;tiat <= q;tiat++)
            {
                read(b),read(y),read(R);
                int nowt=0;
                int maxn;
                int l=1,r=n;
                int mid,pos=0;
                while (l <= r)
                {
                    mid=(l+r)/2;
                    if (x[mid]-y <= R)
                    {
                        pos=mid;
                        l=mid+1;
                    }
                    else
                    {
                        r=mid-1;
                    }
                }
                maxn=suma[pos];
                l=1,r=n;
                int fpos=n+1;
                while (l <= r)
                {
                    mid=(l+r)/2;
                    if (query(1,mid) > b)
                    {
                        fpos=mid;
                        r=mid-1;
                    }
                    else
                    {
                        l=mid+1;
                    }
                }
                int ans=min(maxn,suma[fpos-1]);
                write(b+ans);
                putchar(' ');
            }
            putchar('\n');
        }
        return 0;
    }
    for (int chtholly = 1;chtholly <= T;chtholly++)
    {
        read(n),read(q);
        for (int i = 1;i <= n;i++)
        {
            read(a[i]);
        }
        for (int i = 1;i <= n;i++)
        {
            read(x[i]);
        }
        /*if (chtholly == 29)
        {
            for (int i = 1;i <= n;i++)
            {
                cout << a[i] << " ";
            }
            cout << endl;
            for (int i = 1;i <= n;i++)
            {
                cout << x[i] << " ";
            }
            cout << endl;
        }*/
       // cout << "qqq";
        for (int tiat = 1;tiat <= q;tiat++)
        {
            read(b),read(y),read(R);
            /*if (chtholly == 29)
            {
                cout << b << " " << y << " " << R << endl;
            }*/
            int nowt=0;
            //cout << "ppp" << endl;
            int l=getposl(y),r=getposr(y);
            bool mian=1;
            while (nowt <= R)
            {
                if (mian)
                {
                    while (r <= n)
                    {
                        nowt+=abs(x[r]-y);
                        if (nowt <= R)
                        {
                            y=x[r];
                            if (b >= a[r])
                            {
                                b+=a[r];
                            }
                            else
                            {
                                break;
                            }
                        }
                        else
                        {
                            break;
                        }
                        r++;
                    }
                    if (r > n)
                    {
                        break;
                    }
                    mian=!mian;
                }
                else
                {
                    while (l >= 1)
                    {
                        nowt+=abs(y-x[l]);
                        if (nowt <= R)
                        {
                            y=x[l];
                            if (b >= a[l])
                            {
                                b+=a[l];
                            }
                            else
                            {
                                break;
                            }
                            
                        }
                        else
                        {
                            break;
                        }
                        l--;
                    }
                    if (l < 1)
                    {
                        break;
                    }
                    mian=!mian;
                }
                if (b < a[l] and b < a[r])
                {
                    break;
                }
               // cout << y << endl;
            }
            write(b);
            putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}
//g++ -std=c++14 -O2 brave.cpp -o 2 && ./2