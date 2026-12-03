#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=5e5+10;
int vis[maxn],pos[maxn],sum[maxn],pre[maxn],mx0[maxn],mx1[maxn];
typedef struct monster
{
    int x,pos;
    monster()=default;
    monster(int a,int b):x(a),pos(b){}
    bool operator<(const monster &y) const
    {
        return pos<y.pos;
    }
}monster;
monster a[maxn];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        int n,q;
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;++i)
        {
            scanf("%lld",&a[i].x);
        }
        for(int i=1;i<=n;++i)
        {
            scanf("%lld",&a[i].pos);
        }
        sort(a+1,a+n+1);
        for(int i=1;i<=n;++i)
        {
            pos[i]=a[i].pos;
            sum[i]=sum[i-1]+a[i].x;
            pre[i]=max(pre[i-1],a[i].x-sum[i-1]);
            mx0[i]=max(mx0[i-1],a[i].x);
        }
        mx1[n+1]=0;
        for(int i=n;i>=1;--i)
        {
            mx1[i]=max(mx1[i+1],a[i].x);
        }
        while(q--)
        {
            int b,y,tim,cnt=0,f=1;
            scanf("%lld%lld%lld",&b,&y,&tim);
            int l=lower_bound(pos+1,pos+n+1,y)-pos-1;
            int r=upper_bound(pos+1,pos+n+1,y)-pos;
            if(r==1)
            {
                int now=min(upper_bound(pos+1,pos+n+1,y+tim)-pos-1,upper_bound(pre+1,pre+n+1,b)-pre-1);
                b+=sum[now];
                printf("%lld ",b);
                continue;
            }
            while(1)
            {
                if(f)
                {
                    if(r>n)
                    {
                        break;
                    }
                    if(b>=mx1[r])
                    {
                        int now=upper_bound(pos+1,pos+n+1,y+tim)-pos-1;
                        if(now<r)
                        {
                            break;
                        }
                        b+=sum[now]-sum[r-1];
                        break;
                    }
                    tim-=abs(pos[r]-y);
                    if(tim<0)
                    {
                        break;
                    }
                    y=pos[r];
                    if(a[r].x<=b)
                    {
                        b+=a[r].x;
                        ++r;
                    }
                    else
                    {
                        f=0;
                    }
                }
                else
                {   
                    if(l<1)
                    {
                        break;
                    }
                    if(b>=mx0[l])
                    {
                        int now=lower_bound(pos+1,pos+n+1,y-tim)-pos;
                        if(now>l)
                        {
                            break;
                        }
                        b+=sum[l]-sum[now-1];
                        break;
                    }
                    tim-=abs(pos[l]-y);
                    if(tim<0)
                    {
                        break;
                    }
                    y=pos[l];
                    if(a[l].x<=b)
                    {
                        b+=a[l].x;
                        --l;
                    }
                    else
                    {
                        f=1;
                    }
                }
                if(a[r].x>b&&a[l].x>b)
                {
                    break;
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
