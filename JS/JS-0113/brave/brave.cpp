#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int n,q;
long long a[N],prea[N],nea[N],x[N],b,y,re;
long long minb[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--)
    {
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",a+i);
            prea[i]=prea[i-1]+a[i];
            minb[i]=max(minb[i-1],a[i]-prea[i-1]);
        }
        for(int i=n;i>=1;i--)
            nea[i]=nea[i+1]+a[i];
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",x+i);
        }
        for (int o=0;o<q;o++)
        {
            if(o!=0)
                printf(" ");
            scanf("%lld%lld%lld",&b,&y,&re);
            int l=1,r=n,mid,ans=n+1;
            if(15<=c&&c<=17)
            {
                while(l<=r)
                {
                    mid=(l+r)>>1;
                    if(minb[mid]<=b&&abs(x[mid]-y)<=re)
                    {
                        ans=mid;
                        l=mid+1;
                    }else
                        r=mid-1;
                }
                b+=prea[ans];
                printf("%lld",b);
                continue;
            }
            while(l<=r)
            {
                mid=(l+r)>>1;
                if(x[mid]>y)
                {
                    r=mid-1;
                    ans=mid;
                }else
                    l=mid+1;
            }
            if(ans==n+1)
            {
                printf("%lld",b);
                continue;
            }
            l=ans-1,r=ans;
            re-=x[ans]-y;
            int flag=2,pos=1;
            int cnt=0;
            while(re>=0&&flag)
            {
                int win=0;
                if(c>=10&&c<=12&&b>=30)
                {
                    int l,r,mid,la;
                    if(pos==1)
                    {
                        l=ans,r=n,la=n+1;
                        while(l<=r)
                        {
                            mid=(l+r)>>1;
                            if(abs(x[mid]-x[ans])<=re)
                            {
                                la=mid;
                                l=mid+1;
                            }else
                                r=mid-1;          
                        }
                        b+=prea[la]-prea[ans-1];
                        
                    }else
                    {
                        l=1,r=ans,la=0;
                        while(l<=r)
                        {
                            mid=(l+r)>>1;
                            if(abs(x[mid]-x[ans])<=re)
                            {
                                la=mid;
                                r=mid-1;
                            }else
                                l=mid+1;          
                        }
                        b+=nea[la]-nea[ans+1];
                    }
                    break;
                }
                if(b>=a[ans])
                {
                    b+=a[ans];
                    win=1;
                    flag=2;
                    cnt++;
                }else
                {
                    pos=-pos;
                    flag--;
                }
                if(pos==1)
                {
                    r=max(ans+win,r);
                    re-=abs(x[r]-x[ans]);
                    ans=r;
                    if(ans==n+1)
                        break;
                }else
                {
                    l=min(ans-win,l);
                    re-=abs(x[ans]-x[l]);
                    ans=l;
                    if(ans==0)
                        break;
                }
                
            }
            printf("%lld",b);
        }
        
        puts("");
    }
    return 0;
}