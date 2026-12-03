#include<bits/stdc++.h>
using namespace std;
long long read()
{
    long long x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')  f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
void wit(__int128 x)
{
    if(x>=10)   wit(x/10);
    putchar(x%10+'0');
    return ;
}
void write(__int128 x,bool huanhang)
{
    if(x<0)
    {
        putchar('-');
        x=-x;
    }
    wit(x);
    if(huanhang)    putchar('\n');
    else putchar(' ');
}

bool isPrime(__int128 x)
{
    if(x<=1)    return false;
    for(long long i=2;i*i<=x;i++)
    {
        if(x%i==0)  return false;
    }
    return true;
}

__int128 n,m,c;
void deal()
{
    n=read();m=read();
    if(m<n) swap(n,m);//keep n<=m
    if(n==1||m%n==0)
    {
        write(m,1);
        return ;
    }
    if((m-n)==1)
    {
        write(n*m,1);
        return ;
    }
    if(isPrime(m-n))
    {
        if(2*n<=m)  write((m-n)*2,1);
        else
        {
            if(n%(m-n)==0)
            {
                write(n*m/(n-m),1);
            }
            else
            {
                c=n/(m-n);
                c++;
                c*=(m-n);
                write(c*(m+c-n)/(m-n),1);
            }
        }
        return ;
    }
    if(n%(m-n)==0)
    {
        write(n*m/(m-n),1);
        return ;
    }
    if(2*n>m)
    {
        c=n/(m-n);
        c++;
        c*=(m-n);
        //write(n,1);write(m,1);write(c,1);write(n+c,1);write(m+c,1);write(m-n,1);
        write(c*(m+c-n)/(m-n),1);
        return ;
    }
    c=m-n;
    for(int i=n;i<=c;i++)
    {
        if(c%i==0)
        {
            write(m-n+i,1);
            return ;
        }
    }
    write(2*(m-n),1);
    return ;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read();
    int T=read();
    while(T--)  deal();
    return 0;
}
