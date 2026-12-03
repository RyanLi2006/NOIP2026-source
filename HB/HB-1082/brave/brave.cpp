#include<bits/stdc++.h>
#define int long long
using namespace std;
int rd()
{
    int x=0,f=1;
    char ch=getchar();
    while(ch>'9'||ch<'0')
    {
        if(ch=='-')f=0;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=(x<<3)+(x<<1)+(ch-48);
        ch=getchar();
    }
    return f?x:-x;
}
int cs,t,n,q,a[505050],x[505050],b,y,r,ml,mr,g,qh[505050],c[505050];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>cs>>t;
    while(t--)
    {
        n=rd(),q=rd();
        for(int i=1;i<=n;i++)a[i]=rd();
        for(int i=1;i<=n;i++)x[i]=rd();
        for(int i=1;i<=n;i++)qh[i]=qh[i-1]+a[i],c[i]=max(c[i-1],a[i]-qh[i-1]);
        qh[n+1]=qh[n],c[n+1]=c[n];
        x[0]=-2147483647,x[n+1]=2147483647;
        while(q--)
        {
            b=rd(),y=rd(),r=rd();
            g=1;
            if(y<x[1])
            {
                int k=min(upper_bound(c,c+n+2,b)-c-1,upper_bound(x,x+n+2,r+y)-x-1);
                cout<<b+qh[k]<<' ';
                continue;
            }
            else if(y>x[n])
            {
                cout<<b<<' ';
                continue;
            }
            mr=upper_bound(x,x+n+2,y)-x;
            ml=mr-1;
            while(r>0)
            {
                if(g==1)
                {
                    if(r<x[mr]-y||(a[ml]>b&&a[mr]>b)||mr==n+1)break;
                    r-=(x[mr]-y);
                    y=x[mr];
                    if(b>=a[mr])
                    {b+=a[mr];++mr;}
                    else g=0;
                }
                else
                {
                    if(r<y-x[ml]||(a[ml]>b&&a[mr]>b)||ml==0)break;
                    r-=(y-x[ml]);
                    y=x[ml];
                    if(b>=a[ml]){b+=a[ml];--ml;}
                    else g=1;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
