#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q,a[500005],x[500005];
long long read()
{
    char c;
    c=getchar();
    while(c!='-'&&(c<'0'||c>'9'))
    {
        c=getchar();
    }
    int flag=1;
    if(c=='-')
    {
        flag=-1;
    }
    while(c<'0'||c>'9')
    {
        c=getchar();
    }
    long long ans=0;
    while(c>='0'&&c<='9')
    {
        ans*=10;
        ans+=c-'0';
        c=getchar();
    }
    return ans*flag;
}
int sta[505],top;
void write(int x)
{
    while(x)
    {
        top++;
        sta[top]=x%10;
        x/=10;
    }
    if(top)
    {
        putchar('0');
        return;
    }
    while(top)
    {
        putchar(sta[top--]+'0');
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    c=read();
    T=read();
    while(T--)
    {
        n=read();
        q=read();
        for(int i=1;i<=n;i++)
        {
            a[i]=read();
        }
        for(int i=1;i<=n;i++)
        {
            x[i]=read();
        }
        long long b,y,r;
        for(int i=1;i<=q;i++)
        {
            b=read();
            y=read();
            r=read();
            long long opt=1,xl=lower_bound(x+1,x+1+n,y)-x-1,xr=xl+1;
            while(r>0)
            {
                // cout<<opt<<' '<<xl<<' '<<xr<<' '<<b<<' '<<y<<' '<<r<<endl;
                if(opt==1&&xr>=n+1||opt==0&&xl<=0||b<a[xl]&&b<a[xr])
                {
                    break;
                }
                if(opt==1)
                {
                    if(r-(x[xr]-y)>=0)
                    {
                        r-=(x[xr]-y);
                        y=x[xr];
                        if(a[xr]<=b)
                        {
                            b+=a[xr];
                            xr++;
                        }
                        else
                        {
                            opt=0;
                        }
                    }
                    else
                    {
                        break;
                    }
                }
                else
                {
                    if(r-(y-x[xl])>=0)
                    {
                        r-=(y-x[xl]);
                        y=x[xl];
                        if(a[xl]<=b)
                        {
                            b+=a[xl];
                            xl--;
                        }
                        else
                        {
                            opt=1;
                        }
                    }
                    else
                    {
                        break;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}