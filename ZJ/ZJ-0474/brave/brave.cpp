#include<bits/stdc++.h>

using namespace std;

#define int long long
#define uint unsigned long long
#define inf (LLONG_MAX>>1)

constexpr int maxn=5e5+10;
constexpr int maxN=6e5+10;
constexpr int maxlg=28;

int c,T;
int n,q;
int a[maxn],x[maxn];
int sum[maxn],dif[maxn];

struct qqq
{
    int b,y,r,id;
    qqq()=default;
    qqq(int b,int y,int r,int id):b(b),y(y),r(r),id(id){}
    bool operator<(const qqq &o) const
    {
        return y<o.y;
    }
}qrys[maxn];
int ans[maxn];

void baoli()
{
    for(int j=1;j<=q;++j)
    {
        bool to=1;
        int R=lower_bound(x+1,x+n+1,qrys[j].y)-x;
        int L=R-1;
        //printf("L:%lld R:%lld\n",L,R);
        int time=x[R]-qrys[j].y;
        int cur=qrys[j].b;
        int cnt=0;
        while(time<=qrys[j].r)
        {
            if(cnt>=2) break;
            if(to)
            {
                if(R>n) break; 
                if(cur>=a[R])
                {
                    cur+=a[R];
                    ++R;
                    time+=x[R]-x[R-1];
                    cnt=0;
                }
                else
                {
                    to=0;
                    time+=x[R]-x[L];
                    ++cnt;
                }
            }
            else
            {
                if(L<1) break;
                if(cur>=a[L])
                {
                    cur+=a[L];
                    --L;
                    time+=x[L+1]-x[L];
                    cnt=0;
                }
                else
                {
                    to=1;
                    time+=x[R]-x[L];
                    ++cnt;
                }
            }
            //printf("time:%lld cur:%lld\n",time,cur);
        }
        ans[j]=cur;
    }
    for(int i=1;i<=q;++i)
    {
        printf("%lld ",ans[i]);
    }
    printf("\n");
}

void solve()
{
    scanf("%lld%lld",&n,&q);
    sum[0]=0;
    for(int i=1;i<=n;++i)
    {
        scanf("%lld",a+i);
        sum[i]=sum[i-1]+a[i];
        dif[i]=sum[i]-2*sum[i-1];
    }
    for(int i=1;i<=n;++i)
    {
        scanf("%lld",x+i);
    }
    for(int i=1;i<=q;++i)
    {
        int b,y,r;
        scanf("%lld%lld%lld",&b,&y,&r);
        qrys[i]={b,y,r,i};
    }

    baoli();
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    scanf("%lld%lld",&c,&T);
    while(T--)
    {
        solve();
    }
    return 0;
}