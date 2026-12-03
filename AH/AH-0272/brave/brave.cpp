#include<bits/stdc++.h>
using namespace std;
int cccc,t,n,q,b,y,r,last=2147483647;
long long ans=0;
int a[500100]={0},x[500100]={0},c[500100]={0};
bool f[500100]={0};
int read()
{
    int fh=1,sz=0;
    char cc;
    cc=getchar();
    while(cc<'0' && cc>'9')
    {
        if(cc=='-')fh*=-1;
        cc=getchar();
    }
    while(cc>='0' && cc<='9')
    {
        sz=sz*10+(int)(cc-'0');
        cc=getchar();
    }
    sz*=fh;
    return sz;
}
int main(void)
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&cccc,&t);
    for(int i=1;i<=t;i++)
    {
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        scanf("%d%d",&n,&q);
        for(int j=1;j<=n;j++)
        {
            scanf("%d",&a[j]);
        }
        for(int j=1;j<=n;j++)
        {
            scanf("%d",&x[j]);
        }
        for(int j=1;j<=q;j++)
        {
            memset(c,0,sizeof(c));
            memset(f,0,sizeof(f));
            scanf("%d%d%d",&b,&y,&r);
            /*
            if(y==last)
            {
                printf("%lld",ans);
                continue;
            }
            */
            int xx=y;
            long long g=b;
            int l=1;
            int m=(1+n)/2;
            int zuo=1,you=n;
            if(xx<x[1])m=1;
            else if(xx>x[n])m=n;
            else
            {
                while(1)
                {
                    if(xx>x[m])
                    {
                        zuo=m;
                        m=(m+you+1)/2;
                    }
                    else if(xx<x[m-1])
                    {
                        you=m;
                        m=(zuo+m+1)/2;
                    }
                    else if(xx>x[m-1] && xx<x[m])break;
                }
            }
            xx=x[m];
            if(x[m]-y<=r && y<x[m])
            {
               for(int k=x[m]-y;k<=r;)
                {
                    if(f[m]==1)m+=l;
                    if(g>=a[m] && f[m]==0)
                    {
                        g+=a[m];
                        f[m]=1;
                        m+=l;
                        k=k+l*(x[m]-xx);
                        xx=x[m];
                    }
                    else if(g<a[m] && f[m]==0)
                    {
                        l=l*-1;
                        c[m]++;
                        m+=l;
                        k=k+l*(x[m]-xx);
                        xx=x[m];
                    }
                    if(c[m]>=2)break;
                    if(m>n && l==1)break;
                    if(m<1 && l==-1)break;
                //cout<<xx<<" "<<m<<" "<<g<<" "<<l<<" "<<k<<endl;
                }
            }
            last=y;
            ans=g;
            printf("%lld ",g);
        }
        printf("\n");
    }
    return 0;
}
