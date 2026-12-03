#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
const int N=5e5+10;
int a[N],x[N],aa[N],xx[N];
int v[N],cnt[N],vv[N];
int b,y,r;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
            aa[i]=a[n-i+1];
        }
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&x[i]);
          //  cout<<x[i]<<endl;
        }
        while(q--)
        {
            memset(v,0,sizeof(v));
            memset(cnt,0,sizeof(cnt));
            scanf("%lld%lld%lld",&b,&y,&r);
            int f=1,t=0;
            while(r>0)
            {
                if(f==1)
                {
                    /*
                    int l=1,r=n;
                    while(l<r)
                    {
                        int mid=(l+r)>>1;
                        if(x[mid]>y)  r=mid-1;
                        else l=mid+1;
                        if(l>=r)  break;
                    }
                    */
                    int t=0;

                    for(int i=1;i<=n;i++)
                    {
                        if(x[i]>y)
                        {
                            t=i;
                            break;
                        }
                    }

                    if(t==0)  break;
                    int tt=t;
                    if(b>=a[t]&&r-(x[t]-y)>=0)
                    {
                        r-=(x[t]-y);
                        if(v[t]==0)
                        {
                            b+=a[t];
                        }
                        y=x[t];
                        v[t]=1;
                     //   cout<<y<<"    ";
                    }
                    else if(b<a[t]&&r-2*(x[t]-y)>=0)
                    {
                        if(cnt[t]<2)
                        {
                            f=0;
                            r-=(x[t]-y)*2;
                            cnt[t]++;
                        }
                        else  break;
                    }
                   else  break;
                }
                if(f==0)
                {
                    int t=0;
                    for(int i=n;i>=1;i--)
                    {
                        if(x[i]<y)
                        {
                            t=i;
                            break;
                        }
                    }
                    if(t==0)  break;
                    if(b>=a[t]&&r-abs(x[t]-y)>=0)
                    {
                        r-=abs(x[t]-y);
                        if(v[t]==0)
                        {
                            b+=a[t];
                        }
                        y=x[t];
                    //    vv[*t]=1;
                        v[t]=1;
                    }
                    else if(b<a[t]&&r-2*abs(x[t]-y)>=0)
                    {
                        if(cnt[t]<2)
                        {
                            f=1,r-=abs(x[t]-y)*2;
                        cnt[t]++;
                        }
                        else break;
                    }

                    else  break;
                }
                //cout<<b<<endl;
            }
            cout<<b<<" ";
        }
        printf("\n");

    }
}
