#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;

int c,t;
int n,q;
int a[500005],x[500005];
int f[500005],pre[500005];

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&x[i]);
        }
        x[n+1]=1e18;
        int p=0;
        for(int i=1;i<=n;i++)
        {
            pre[i]=pre[i-1]+a[i];
            f[i]=f[i-1];
            if(p<a[i])
            {
                f[i]+=a[i]-p;
                p=2*a[i];
            }
            else p+=a[i];
        }
        while(q--)
        {
            int b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            if(1<=c&&c<=9)
            {
                int l=1,rr=n+1,pos=1,ls,rs,cnt=0,dir=1;
                while(l<=rr)
                {
                    int mid=(l+rr)/2;
                    if(x[mid]>y)
                    {
                        pos=mid;
                        rr=mid-1;
                    }
                    else l=mid+1;
                }
                if(pos==n+1)
                {
                    printf("%lld ",b);
                    continue;
                }
                rs=pos;
                ls=pos-1;
                while(cnt<2)
                {
                    if(dir==1)
                    {
                        if(rs>n)break;
                        if(abs(x[rs]-y)<=r)
                        {
                            r-=abs(x[rs]-y);
                            y=x[rs];
                            if(a[rs]<=b)
                            {
                                b+=a[rs];
                                rs++;
                                cnt=0;
                            }
                            else
                            {
                                dir=2;
                                cnt++;
                            }
                        }
                        else break;
                    }
                    else
                    {
                        if(ls<1)break;
                        if(abs(x[ls]-y)<=r)
                        {
                            r-=abs(x[ls]-y);
                            y=x[ls];
                            if(a[ls]<=b)
                            {
                                b+=a[ls];
                                ls--;
                                cnt=0;
                            }
                            else
                            {
                                dir=1;
                                cnt++;
                            }
                        }
                        else break;
                    }
                }
                printf("%lld ",b);
            }
            else
            {
                int l=0,rr=n,pos1=0,pos2=0;
                while(l<=rr)
                {
                    int mid=(l+rr)/2;
                    if(f[mid]<=b)
                    {
                        pos1=mid;
                        l=mid+1;
                    }
                    else rr=mid-1;
                }
                l=1,rr=n+1;
                while(l<=rr)
                {
                    int mid=(l+rr)/2;
                    if(x[mid]>r)
                    {
                        pos2=mid;
                        rr=mid-1;
                    }
                    else l=mid+1;
                }
                pos2--;
                printf("%lld ",pre[min(pos1,pos2)]+b);
            }
        }
        printf("\n");
    }
}
