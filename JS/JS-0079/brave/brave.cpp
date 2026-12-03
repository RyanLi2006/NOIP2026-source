#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read()
{
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')
            f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
        x=(x<<3)+(x<<1)+(c^48),c=getchar();
    return x*f;
}
void cmin(int &x,int y)
{
    x=min(x,y);
}
void cmax(int &x,int y)
{
    x=max(x,y);
}
void write(int x)
{
    if(x<0)
        putchar('-'),x=-x;
    if(x>9)
        write(x/10);
    putchar('0'+x%10);
}
const int N=5e5+5;
int a[N],s[N],sub,n,m,p[N],lg[N],mx[N][20],mxr[N][20];
void init()
{
    for(int i=2;i<=500000;i++)
        lg[i]=lg[i>>1]+1;
}
int qmax(int l,int r)
{
    if(l>r)
        return 0;
    int g=lg[r-l+1];
    return max(mx[l][g],mx[r-(1<<g)+1][g]);
}
int qmaxr(int l,int r)
{
    if(l>r)
        return 0;
    int g=lg[r-l+1];
    return max(mxr[l][g],mxr[r-(1<<g)+1][g]);
}
struct brv
{
    int findr(int x,int tim,int o)
    {
        int res=x,l=x,r=upper_bound(p+x,p+n+1,p[x]+tim)-p-1,mid;
       // cout<<"DD"<<x<<' '<<tim<<' '<<o<<' '<<r<<';';
        o-=s[x-1];
        while(l<=r)
        {
            mid=l+r>>1;
           // cout<<"e"<<mid<<' '<<qmax(x,mid)<<endl;
            if(o<qmax(x,mid))
                r=mid-1;
            else
                l=mid+1,res=mid+1;
        }
       // cout<<res<<endl;
        return res;
    }
    int findl(int x,int tim,int o)
    {
        int res=x,l=lower_bound(p+1,p+x+1,p[x]-tim)-p,r=x,mid;
        o+=s[x];
        while(l<=r)
        {
            mid=l+r>>1;
           // cout<<"E"<<mid<<' '<<x<<' '<<qmaxr(mid,x)<<endl;
            if(o<qmaxr(mid,x))
                l=mid+1;
            else
                r=mid-1,res=mid-1;
        }
       // cout<<"T"<<x<<' '<<tim<<' '<<o<<' '<<res<<endl;
        return res;
    }
    int ask(int val,int pos,int tim)
    {
        int rm=lower_bound(p+1,p+n+1,pos)-p,lm,nxt;
        if(rm>n)
            return val;
        bool d=1,la=0;
        tim-=p[rm]-pos;//cout<<"E"<<tim<<' '<<p[rm]<<' '<<pos<<endl;
        if(tim<0)
            return val;
        lm=rm;
        while(tim>=0)
        {
            tim-=p[rm]-p[lm];
            if(tim<0)
                return val;
            if(d==1)
            {
                nxt=findr(rm,tim,val);//cout<<"D"<<rm<<' '<<nxt<<endl;
                if(!la)
                {
                    lm=rm-1;
                }
                if(nxt==rm)
                {
                    if(la)
                        return val;
                }
                else
                {
                    val+=s[nxt-1]-s[rm-1];
                    tim-=p[nxt]-p[rm];
                    rm=nxt;
                    if(rm>n)
                        return val;
                }
            }
            else
            {
                if(!lm)
                    return val;
                nxt=findl(lm,tim,val);
                if(nxt==lm)
                    return val;
                else
                {
                    val+=s[lm]-s[nxt];
                    tim-=p[lm]-p[nxt];
                    lm=nxt;
                    if(!lm)
                        return val;
                }
            }
            //cout<<"D"<<lm<<" "<<rm<<' '<<val<<' '<<tim<<endl;
            d^=1,la=1;
        }
        return val;
    }
}brav;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    sub=read();int tc=read();init();
    while(tc--)
    {
        n=read(),m=read();
        for(int i=1;i<=n;i++)
        {
            a[i]=read();
            s[i]=s[i-1]+a[i];
            mx[i][0]=a[i]*2-s[i];mxr[i][0]=a[i]+s[i];
            for(int j=1;j<20;j++)
                mx[i][j]=mxr[i][j]=0;
        }
        for(int j=1;j<20;j++)
            for(int i=1;i+(1<<j)-1<=n;i++)
                mx[i][j]=max(mx[i][j-1],mx[i+(1<<j-1)][j-1]),mxr[i][j]=max(mxr[i][j-1],mxr[i+(1<<j-1)][j-1]);
        for(int i=1;i<=n;i++)
            p[i]=read();p[n+1]=2e9;p[0]=-2e9;
        while(m--)
        {
            int val=read(),pos=read(),tim=read();
            write(brav.ask(val,pos,tim));putchar(' ');
        }
        puts("");
    }
    return 0;
}
