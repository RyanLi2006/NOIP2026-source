#include<bits/stdc++.h>
using int_64=long long;

constexpr int N=5e5;
constexpr int_64 INF=1e18;

int_64 a[N+5],x[N+5],sum[N+5];
int stk[N+5],top,lp[N+5],rp[N+5];

void sol()
{
    // static int task_id=0;bool tag=0;
    // if(++task_id==140)tag=1;
    // std::cerr<<"case:"<<++task_id<<'\n';

    int n,q;
    std::cin>>n>>q;

    for(int i=1;i<=n;++i)std::cin>>a[i],sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;++i)std::cin>>x[i];
    a[0]=a[n+1]=INF,x[0]=-INF,x[n+1]=INF;

    stk[top=1]=0;
    for(int i=1;i<=n;++i)
    {
        while(a[stk[top]]<=a[i])--top;
        int l=1,r=top,mid;
        while(l<=r)
        {
            mid=(l+r)>>1;
            if(a[stk[mid]]>a[i]*2)l=mid+1,lp[i]=stk[mid];
            else r=mid-1;
        }
        stk[++top]=i;
    }
    stk[top=1]=n+1;
    for(int i=n;i;--i)
    {
        while(a[stk[top]]<=a[i])--top;
        int l=1,r=top,mid;
        while(l<=r)
        {
            mid=(l+r)>>1;
            if(a[stk[mid]]>a[i]*2)l=mid+1,rp[i]=stk[mid];
            else r=mid-1;
        }
        stk[++top]=i;
    }

    // if(tag)
    // {
    //     for(int i=1;i<=n;++i)std::cerr<<a[i]<<" \n"[i==n];
    //     for(int i=1;i<=n;++i)std::cerr<<x[i]<<" \n"[i==n];
    //     for(int i=1;i<=n;++i)std::cerr<<sum[i]<<" \n"[i==n];
    //     for(int i=1;i<=n;++i)std::cerr<<lp[i]<<" \n"[i==n];
    //     for(int i=1;i<=n;++i)std::cerr<<rp[i]<<" \n"[i==n];
    // }
    while(q--)
    {
        int_64 b,y,t,dir=1;
        std::cin>>b>>y>>t;
        // if(tag)std::cerr<<"ques:"<<b<<' '<<y<<' '<<t<<'\n';
        int r=std::lower_bound(x+1,x+1+n,y)-x,l=r-1;
        while(t)
        {
            // if(tag)std::cerr<<b<<' '<<y<<' '<<t<<' '<<l<<' '<<r<<' '<<dir<<' '<<a[l]<<' '<<a[r]<<' '<<x[l]<<' '<<x[r]<<'\n';
            if(a[l]>b&&a[r]>b)break;
            if(dir)
            {
                if(x[r]-y>t)break;
                t-=x[r]-y;y=x[r];
                if(a[r]>b){dir^=1;continue;}
                b+=a[r];
                while(true)
                {
                    if(x[rp[r]]-y>t)
                    {
                        int p=std::upper_bound(x+1,x+1+n,y+t)-x-1;
                        b+=sum[p]-sum[r];y+=t;t=0;
                        break;
                    }
                    t-=x[rp[r]]-y,y=x[rp[r]];
                    b+=sum[rp[r]-1]-sum[r];
                    if(a[r=rp[r]]>b){dir^=1;break;}
                    b+=a[r];
                }
            }
            else
            {
                if(y-x[l]>t)break;
                t-=y-x[l];y=x[l];
                if(a[l]>b){dir^=1;continue;}
                b+=a[l];
                while(true)
                {
                    if(y-x[lp[l]]>t)
                    {
                        int p=std::lower_bound(x+1,x+1+n,y-t)-x;
                        b+=sum[l-1]-sum[p-1];y-=t;t=0;
                        break;
                    }
                    t-=y-x[lp[l]],y=x[lp[l]];
                    b+=sum[l-1]-sum[lp[l]];
                    if(a[l=lp[l]]>b){dir^=1;break;}
                    b+=a[l];
                }
            }
        }
        // if(tag)std::cerr<<b<<' '<<y<<' '<<t<<'\n';
        std::cout<<b<<' ';
    }
    std::cout<<'\n';
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // freopen("brave.log","w",stderr);

    std::ios::sync_with_stdio(0);
    std::cin.tie(0),std::cout.tie(0);
    
    int c,t;
    std::cin>>c>>t;
    while(t--)sol();
}