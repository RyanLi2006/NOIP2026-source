#include<bits/stdc++.h>
// #include<bits/extc++.h>
#define int long long
#define double long double
#define unsigned unsigned int
using namespace std;
// using namespace __gnu_cxx;
// using namespace __gnu_pbds;
int t,n,m,id,w[500005],a[500005],lg[500005],pre[500005],suf[500005],sum[500005],dp[500005][25];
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
int getmaxx(int l,int r)
{
    int len=lg[r-l+1];
    int num1=dp[l][len];
    int num2=dp[r-(1<<len)+1][len];
    return max(num1,num2);
}
bool getpos(int &x,int &y,int &z,bool &s)
{
    if(y>a[n])return 0;
    if(y<a[1]&&x<w[1])return 0;
    int it=lower_bound(a+1,a+n+1,y)-a;
    if(x<w[it]&&x<w[it-1])return 0;
    if(z<a[it]-y)return 0;
    if(x<w[it]&&z<a[it]-y+a[it]-a[it-1])
        return 0;
    if(x<w[it])
    {
        x+=w[it-1];
        z=z-(a[it]-y)-(a[it]-a[it-1]);
        y=it-1;s=0;
        return 1;
    }
    x+=w[it];
    z=z-(a[it]-y);
    y=it;s=1;
    return 1;
}
bool calc0(int &x,int &y,int &z)
{
    if(pre[y]-1==0)
    {
        if(z-(a[y]-a[1])<0)
        {
            int l=1,r=y,it=y;
            while(l<=r)
            {
                int mid=(l+r)>>1;
                if(z-(a[y]-a[mid])>=0)
                    r=mid-1,it=mid;
                else l=mid+1;
            }
            x=x+sum[y-1]-sum[it-1];
            return 0;
        }
        x=x+sum[y-1]-sum[0];
        return 0;
    }
    while(w[pre[y]-1]<=x+sum[y-1]-sum[pre[y]-1])
    {
        if(z-(a[y]-a[pre[y]-1])<0)
        {
            int l=pre[y],r=y,it=y;
            while(l<=r)
            {
                int mid=(l+r)>>1;
                if(z-(a[y]-a[mid])>=0)
                    r=mid-1,it=mid;
                else l=mid+1;
            }
            x=x+sum[y-1]-sum[it-1];
            return 0;
        }
        x=x+w[pre[y]-1]+sum[y-1]-sum[pre[y]-1];
        z=z-(a[y]-a[pre[y]-1]);y=pre[y]-1;
        if(pre[y]-1==0)
        {
            if(z-(a[y]-a[1])<0)
            {
                int l=1,r=y,it=y;
                while(l<=r)
                {
                    int mid=(l+r)>>1;
                    if(z-(a[y]-a[mid])>=0)
                        r=mid-1,it=mid;
                    else l=mid+1;
                }
                x=x+sum[y-1]-sum[it-1];
                return 0;
            }
            x=x+sum[y-1]-sum[0];
            return 0;
        }
    }
    if(z-(a[y]-a[pre[y]-1])-(a[pre[y]]-a[pre[y]-1])<0)
    {
        int l=pre[y],r=y,it=y;
        while(l<=r)
        {
            int mid=(l+r)>>1;
            if(z-(a[y]-a[mid])>=0)
                r=mid-1,it=mid;
            else l=mid+1;
        }
        x=x+sum[y-1]-sum[it-1];
        return 0;
    }
    x=x+sum[y-1]-sum[pre[y]-1];
    z=z-(a[y]-a[pre[y]-1])-(a[pre[y]]-a[pre[y]-1]);
    y=pre[y];
    return 1;
}
bool calc1(int &x,int &y,int &z)
{
    if(suf[y]+1==n+1)
    {
        if(z-(a[n]-a[y])<0)
        {
            int l=y,r=n,it=y;
            while(l<=r)
            {
                int mid=(l+r)>>1;
                if(z-(a[mid]-a[y])>=0)
                    l=mid+1,it=mid;
                else r=mid-1;
            }
            x=x+sum[it]-sum[y];
            return 0;
        }
        x=x+sum[n]-sum[y];
        return 0;
    }
    while(w[suf[y]+1]<=x+sum[suf[y]]-sum[y])
    {
        if(z-(a[suf[y]+1]-a[y])<0)
        {
            int l=y,r=suf[y],it=y;
            while(l<=r)
            {
                int mid=(l+r)>>1;
                if(z-(a[mid]-a[y])>=0)
                    l=mid+1,it=mid;
                else r=mid-1;
            }
            x=x+sum[it]-sum[y];
            return 0;
        }
        x=x+w[suf[y]+1]+sum[suf[y]]-sum[y];
        z=z-(a[suf[y]+1]-a[y]);y=suf[y]+1;
        if(suf[y]+1==n+1)
        {
            if(z-(a[n]-a[y])<0)
            {
                int l=y,r=n,it=y;
                while(l<=r)
                {
                    int mid=(l+r)>>1;
                    if(z-(a[mid]-a[y])>=0)
                        l=mid+1,it=mid;
                    else r=mid-1;
                }
                x=x+sum[it]-sum[y];
                return 0;
            }
            x=x+sum[n]-sum[y];
            return 0;
        }
    }
    if(z-(a[suf[y]+1]-a[y])-(a[suf[y]+1]-a[suf[y]])<0)
    {
        int l=y,r=suf[y],it=y;
        while(l<=r)
        {
            int mid=(l+r)>>1;
            if(z-(a[mid]-a[y])>=0)
                l=mid+1,it=mid;
            else r=mid-1;
        }
        x=x+sum[it]-sum[y];
        return 0;
    }
    x=x+sum[suf[y]]-sum[y];
    z=z-(a[suf[y]+1]-a[y])-(a[suf[y]+1]-a[suf[y]]);
    y=suf[y];
    return 1;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    id=read(),t=read();
    while(t--)
    {
        n=read(),m=read();
        for(int i=2;i<=n;i++)
            lg[i]=lg[i/2]+1;
        w[0]=w[n+1]=2e18;
        a[0]=-2e18,a[n+1]=2e18;
        for(int i=1;i<=n;i++)
            w[i]=read();
        for(int i=1;i<=n;i++)
            a[i]=read();
        for(int i=1;i<=n;i++)
            sum[i]=w[i]+sum[i-1];
        for(int i=1;i<=n;i++)
            dp[i][0]=w[i];
        for(int j=1;j<=lg[n];j++)
            for(int i=1;i+(1<<j)-1<=n;i++)
                dp[i][j]=max(dp[i][j-1],dp[i+(1<<(j-1))][j-1]);
        for(int i=1;i<=n;i++)
        {
            int l=1,r=i;
            while(l<=r)
            {
                int mid=(l+r)>>1;
                int maxx=getmaxx(mid,i);
                if(maxx<=w[i]+w[i])
                    r=mid-1,pre[i]=mid;
                else l=mid+1;
            }
        }
        for(int i=1;i<=n;i++)
        {
            int l=i,r=n;
            while(l<=r)
            {
                int mid=(l+r)>>1;
                int maxx=getmaxx(i,mid);
                if(maxx<=w[i]+w[i])
                    l=mid+1,suf[i]=mid;
                else r=mid-1;
            }
        }
        while(m--)
        {
            int x=read(),y=read(),z=read();bool s;
            if(getpos(x,y,z,s)==0)
            {
                write(x);
                putchar(' ');
                continue;
            }
            int l=y,r=y;bool pd=1;
            while(pd||(s==0&&l==1)||(s==1&&r==n)||(l==1&&r==n))
            {
                if(s==0)pd=calc0(x,l,z);
                else pd=calc1(x,r,z);
                s^=1;z=z-(a[r]-a[l]);
                if(z<0)break;
            }
            write(x);
            putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}