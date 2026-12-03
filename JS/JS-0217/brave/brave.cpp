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
void wit(long long x)
{
    if(x>=10)   wit(x/10);
    putchar(x%10+'0');
    return ;
}
void write(long long x,bool huanhang)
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


const int N=1e5+7;
const long long INF=((long long)1<<60);
long long n,q,a[N],x[N],pre[N],tpc[N];
void deal()
{
    n=read();q=read();
    long long mxx=-INF,mnx=INF,mxa=-INF,mna=INF;
    for(int i=1;i<=n;i++)   a[i]=read();
    for(int i=1;i<=n;i++)   x[i]=read();
    for(int i=1;i<=n;i++)
    {
        mxx=max(mxx,x[i]);
        mnx=min(mnx,x[i]);
        mxa=max(mxa,a[i]);
        mna=min(mna,a[i]);
        pre[i]=pre[i-1]+a[i];
        tpc[i]=max(tpc[i-1],a[i]-pre[i-1]);
    }
    for(int i=1;i<=q;i++)
    {
        long long b=read(),y=read(),r=read();
        if(b<mna||y>mxx)
        {
            write(b,(i==q));
            continue;
        }
        if(b>=mxa)
        {
            long long idx=lower_bound(x+1,x+1+n,y)-x;// =  <- yes
            long long idx2=upper_bound(x+1,x+1+n,y+r)-x;// =  <- no
            b+=(pre[idx2-1]-pre[idx-1]);
            write(b,(i==q));
            continue;
        }
        if(y<=mnx)
        {
            long long idx=upper_bound(tpc+1,tpc+1+n,b)-tpc;
            long long idx1=lower_bound(x+1,x+1+n,y)-x;// =  <- yes
            long long idx2=upper_bound(x+1,x+1+n,y+r)-x;
            b+=min(pre[idx-1],pre[idx2-1]-pre[idx1-1]);
            write(b,(i==q));
            continue;
        }
        long long nw=lower_bound(x+1,x+1+n,y)-x;//now idx
        long long le=nw-1,ri=nw;//next idx
        int toward=1;//1 == -> ; -1 == <-
        if(y!=x[nw])
        {
            r-=x[nw]-y;
            y=x[nw];
            if(r>=0)
            {
                if(b>=a[nw])
                {
                    ri++;
                    b+=a[nw];
                }
                else    toward=-1;
            }
        }//cout<<nw<<' '<<endl;
        while(r>0)
        {
            if(b<a[le]&&b<a[ri])
            {
                //cout<<endl;
                break;
            }
            if(b>=mxa)
            {
                if(toward==1)
                {
                    y=x[nw];
                    long long idx2=upper_bound(x+1,x+1+n,y+r)-x;// =  <- no
                    b+=pre[idx2-1]-pre[nw];
                }
                else
                {
                    y=x[nw];
                    long long idx2=lower_bound(x+1,x+1+n,y-r)-x;// =  <- no
                    b+=pre[nw-1]-pre[idx2-1];
                }
                break;
            }
            if(toward==1)
            {
                if(ri==n+1)    break;
                r-=x[ri]-x[nw];
                if(r>=0)
                {
                    nw=ri;
                    if(b>=a[ri])
                    {
                        b+=a[ri];
                        ri++;
                    }
                    else    toward=-1;
                }
            }
            else
            {
                if(le==0)    break;
                r-=x[nw]-x[le];
                if(r>=0)
                {
                    nw=le;
                    if(b>=a[le])
                    {
                        b+=a[le];
                        le--;
                    }
                    else    toward=1;
                }
            }
            //cout<<le<<' '<<ri<<' '<<nw<<' '<<b<<endl;
        }//write(r,1);
        write(b,(i==q));
    }
    return ;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read();
    int T=read();
    while(T--)  deal();
    return 0;
}
