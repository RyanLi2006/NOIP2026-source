#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int d[10],g[10],m[20];
int read()
{
    int k=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        k=k*10+(c-'0');
        c=getchar();
    }
    return k*f;
}
void write(int x)
{
    if(x<0)
    {
        putchar('-');
        x=-x;
    }
    if(x<10)
    {
        putchar(x+'0');
    }
    else{
        write(x/10);
        x%=10;
        write(x);
    }
}
int gcd(int x,int y)
{
    if(x%y==0)return y;
    else return gcd(y,x%y);
}
int mingcd(int x,int y)
{
    int gcdd=gcd(x,y);
    int a=x/gcdd,b=y/gcdd;
    return a*b*gcdd;
}
bool check(int x)
{
    for(int i=2;i*i<=x;i++)
    {
        if(x%i==0)return false;
    }
    return true;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read();t=read();
    while(t--)
    {
        int a=read(),b=read();
        if(a<b)swap(a,b);
        if(a==b||a%b==0)
        {
            write(a);
            putchar('\n');
        }
        else{
            if((a-b)==1)
            {
                for(int i=1;i<=10;i++)
                {
                    d[i]=g[i]=m[i]=m[i+10]=0;
                }
                int cnt=0;
                while(a%10==0)
                {
                    cnt++;
                    a/=10;
                }
                while(b%10==0)
                {
                    cnt++;
                    b/=10;
                }
                int len1=0,len2=0;
                while(a>=10)
                {
                    len1++;
                    d[len1]=a%10;
                    a/=10;
                }
                while(b>=10)
                {
                    len2++;
                    g[len2]=b%10;
                    b/=10;
                }
                d[len1+1]=a;len1++;
                g[len2+1]=b;len2++;
                int x=0;
                for(int i=1;i<=len2;i++)
                {
                    x++;
                    for(int j=1;j<=len1;j++)
                    {
                        m[x+j-1]+=d[j]*g[i];
                        if(m[x+j-1]>=10)
                        {
                            m[x+j]+=m[x+j-1]/10;
                            m[x+j-1]%=10;
                        }
                    }
                }
                int y=len1+len2;
                while(m[y]==0)y--;
                for(int i=y;i>=1;i--)cout<<m[i];
                while(cnt--)cout<<0;
                cout<<endl;
            }
            else
            {
                if(check(a-b))
                {
                    int minans=mingcd(a,b);
                    for(int i=1;i<=a-b-1;i++)
                    {
                        int x=a+i,y=b+i;
                        minans=min(minans,mingcd(x,y));
                    }
                    write(minans);
                    putchar('\n');
                }
                else{
                    bool flag=false;
                    for(int i=0;i<=mingcd(a,b)-a;i++)
                    {
                        int x=a+i,y=b+i;
                        if(x%y==0)
                        {
                            write(x);
                            putchar('\n');
                            flag=true;
                            break;
                        }
                    }
                    if(!flag)
                    {
                        write(mingcd(a,b));
                        putchar('\n');
                    }
                }
            }
        }
    }
    return 0;
}


