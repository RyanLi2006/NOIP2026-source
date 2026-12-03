#include<bits/stdc++.h>
// #include<bits/extc++.h>
#define int __int128
#define double long double
#define unsigned unsigned int
using namespace std;
// using namespace __gnu_cxx;
// using namespace __gnu_pbds;
int t,n,m,id,que[100005];
int read()
{
    int x=0,op=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')op=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }
    return x*op;
}
void write(int x)
{
    if(x<0)
    {
        x*=-1;
        putchar('-');
    }
    if(x>=10)write(x/10);
    putchar(x%10+'0');
    return;
}
int gcd(int a,int b)
{
    if(b==0)return a;
    return gcd(b,a%b);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    id=read(),t=read();
    while(t--)
    {
        n=read(),m=read();
        if(m>n)swap(n,m);
        if(n%m==0)
        {
            write(n);
            putchar('\n');
            continue;
        }
        if(id>=10&&id<=12)
        {
            write(n*m);
            putchar('\n');
            continue;
        }
        if((id>=1&&id<=9)||(id>=13&&id<=15))
        {
            int ans=2e18;
            for(int i=0;i<=n-m;i++)
                ans=min(ans,(n+i)*(m+i)/gcd(n+i,m+i));
            write(ans);
            putchar('\n');
            continue;
        }
        if(id>=16&&id<=18)
        {
            if(n%m==0)
            {
                write(n);
                putchar('\n');
                continue;
            }
            if(n%(n-m)==0)
            {
                write(n*m/(n-m));
                putchar('\n');
                continue;
            }
            int x=(n/(n-m)+1)*(n-m);
            write(x*(x-(n-m))/gcd(x,x-(n-m)));
            putchar('\n');continue;
        }
        int idx=0,ans=2e18;
        for(int i=1;i*i<=n-m;i++)
            if((n-m)%i==0)
            {
                que[++idx]=i;
                if(i*i!=n-m)
                {
                    int num=(n-m)/i;
                    que[++idx]=num;
                }
            }
        for(int i=1;i<=idx;i++)
        {
            int it=que[i];
            if(n%it==0)
            {
                int num=n*m/gcd(n,m);
                ans=min(ans,num);
                continue;
            }
            int x=it*(n/it+1),y=x-(n-m);
            ans=min(ans,x*y/gcd(x,y));
        }
        write(ans);
        putchar('\n');
    }
    return 0;
}