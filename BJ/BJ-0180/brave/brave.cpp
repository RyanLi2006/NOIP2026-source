#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=500005;
int C,T;
int n,q;

ll a[maxn],b[maxn],x[maxn],y[maxn],rr[maxn];
ll ls[maxn],rs[maxn],ans,sq[maxn];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--)
    {
        ans=0;
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        memset(ls,0,sizeof(ls));
        memset(rs,0,sizeof(rs));
        scanf("%d%d",&n,&q);
        for(int i=1; i<=n; ++i)
            scanf("%lld",&a[i]);
        for(int i=1; i<=n; ++i)
            scanf("%lld",&x[i]);
        for(int i=1; i<=n; ++i)
            ls[i]=ls[i-1]+a[i];
        for(int i=n; i>0; --i)
            rs[i]=rs[i+1]+a[i];

        if(C==15 || C==16 || C==17)
        {
            memset(sq,0,sizeof(sq));
            for(int i=1; i<=n; ++i)
            {
                sq[i]=max(sq[i-1],a[i]-ls[i-1]);
            }
        }
        for(int i=1; i<=q; ++i)
        {
            scanf("%lld%lld%lld",&b[i],&y[i],&rr[i]);
            if(C==15 || C==16 || C==17)
            {
                int l=0,r=n;
                while(l<r)
                {
                    int mid=(l+r+1)/2;
                    if(x[mid]-y[i]>rr[i] || sq[mid]>b[i])
                    {
                        r=mid-1;
                    }
                    else
                    {
                        l=mid;
                    }
                }
                //printf("l=%d\n",l);
                printf("%lld",b[i]+ls[l]);
                if(i==q)
                    printf("\n");
                else
                    printf(" ");
                continue;
            }
            int l=0,r=0,to=0,nx;
            ll t=0,now=y[i],sum=b[i];

            l=n;r=n+1;
            for(int j=1; j<=n; ++j)
                if(x[j]>y[i])
                {
                    l=j-1;
                    r=j;
                    break;
                }
            r=l+1;
            int timee=0;
            while(0<=l && r<=n+1)
            {
                if(to==1)
                    nx=l;
                else
                    nx=r;
                if(nx<1 || nx>n || timee>=4)
                    break;
                t+=abs(x[nx]-now);

                if(t>rr[i])
                    break;
                if(sum>=a[nx])
                {
                    timee=0;
                    sum+=a[nx];
                    if(to==1)
                        --l;
                    else
                        ++r;
                }
                else
                {
                    to=1-to;
                    ++timee;
                }

                now=x[nx];
            }
            printf("%lld",sum);
            if(i==q)
                printf("\n");
            else
                printf(" ");
        }
        //printf("\n");
    }
    return 0;
}
