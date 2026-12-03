#include<iostream>
#include<algorithm>
using namespace std;
int c,t,n,q;
int a[500001],x[500001];
long long sum[500001],pret[500001],suft[500001];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&q);
        for(int i=0;i<n;i++)scanf("%d",&a[i]);
        sum[0]=a[0];
        for(int i=1;i<n;i++)sum[i]=sum[i-1]+a[i];
        if(15<=c&&c<=17)
        {
            pret[0]=a[0];
            for(int i=1;i<n;i++)pret[i]=max(pret[i-1],a[i]-sum[i-1]);
        }
        else
        {
            pret[0]=2*a[0];
            for(int i=1;i<n;i++)pret[i]=max(pret[i-1],a[i]+sum[i]);
        }
        suft[n-1]=a[n-1]-sum[n-2];
        for(int i=n-2;i>=0;i--)suft[i]=max(suft[i+1],a[i]-sum[i-1]);
        for(int i=0;i<n;i++)scanf("%d",&x[i]);
        while(q--)
        {
            int y;
            long long b,r;
            scanf("%lld%d%lld",&b,&y,&r);
            int p1=lower_bound(x,x+n,y)-x,p2=p1-1;
            if(15<=c&&c<=17)
            {
                printf("%lld ",b+sum[min(upper_bound(pret,pret+n,b)-pret-1,upper_bound(x,x+n,y+r)-x-1)]-sum[p2]);
                continue;
            }
            if(p1>=n)
            {
                printf("%lld ",b);
                continue;
            }
            r-=x[p1]-y;
            while(r>=0)
            {
                if(b<a[p1]&&b<a[p2])break;
                if(p1>p2)
                {
                    if(p1>=n)break;
                    else if(b-sum[p1-1]>=suft[p1])
                    {
                        int p=upper_bound(x,x+n,x[p1]+r)-x-1;
                        b+=sum[p]-sum[p1-1];
                        break;
                    }
                    else if(b>=a[p1])
                    {
                        b+=a[p1];
                        if(p1==n-1)break;
                        r-=x[p1+1]-x[p1];
                        p1++;
                    }
                    else
                    {
                        r-=x[p1]-x[p2];
                        swap(p1,p2);
                    }
                }
                else
                {
                    if(p1<0)break;
                    else if(b+sum[p1]>=pret[p1])
                    {
                        int p=lower_bound(x,x+n,x[p1]-r)-x;
                        b+=sum[p1]-(p?sum[p-1]:0);
                        break;
                    }
                    else if(b>=a[p1])
                    {
                        b+=a[p1];
                        if(!p1)break;
                        r-=x[p1]-x[p1-1];
                        p1--;
                    }
                    else
                    {
                        r-=x[p2]-x[p1];
                        swap(p1,p2);
                    }
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
