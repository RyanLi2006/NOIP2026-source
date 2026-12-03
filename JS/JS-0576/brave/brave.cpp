#include <bits/stdc++.h>
using namespace std;
long long n,q,ye,yx,yt,sum,k;
int c,t,f=1;
struct mw
{
    long long e,x;
}a[500010];
bool cmp(mw m,mw w)
{
    return m.x<w.x;
}
void cha(long long k,long long yt,int f)
{
    if(f==1)
    {
        for(long long i=k;i<n;i++)
        {
            if(yt>=(a[i+1].x-a[i].x)&&sum>=a[i+1].e)
            {
                yt=yt-(a[i+1].x-a[i].x);
                sum+=a[i+1].e;
                a[i+1].e=0;
            }
            else if(yt>=(a[i+1].x-a[i].x)&&sum<a[i+1].e)
            {
                yt=yt-(a[i+1].x-a[i].x);
                cha(i+1,yt,0);
                break;
            }
            else if(yt<(a[i+1].x-a[i].x)) return;
        }
    }
    if(f==0)
    {
        for(long long i=k;i>1;i--)
        {
            if(yt>=(a[i].x-a[i-1].x)&&sum>=a[i-1].e)
            {
                yt=yt-(a[i].x-a[i-1].x);
                sum+=a[i-1].e;
                a[i-1].e=0;
                break;
            }
            else if(yt>=(a[i].x-a[i-1].x)&&sum<a[i-1].e)
            {
                yt=yt-(a[i].x-a[i-1].x);
                cha(i-1,yt,1);
                break;
            }
            else if(yt<(a[i].x-a[i-1].x)) return;
        }
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        memset(a,0,sizeof(a));
        for(long long i=1;i<=n;i++) scanf("%lld",&a[i].e);
        for(long long i=1;i<=n;i++) scanf("%lld",&a[i].x);
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=q;i++)
        {
            scanf("%lld%lld%lld",&ye,&yx,&yt);
            f=1;
            sum=0;
            if(yx>a[n].x)
            {
               cout<<ye<<" ";
               continue;
            }
            for(long long j=1;j<=n;j++)
            {
                if(a[j].x<yx) continue;
                else if(a[j].x>=yx)
                {
                    if(yt>=(a[j].x-yx)&&ye>=a[j].e)
                    {
                        yt=yt-(a[j].x-yx);
                        sum=ye+a[j].e;
                        a[j].e=0;
                        k=j;
                        break;
                    }
                    else if(yt<(a[j].x-yx))
                    {
                        sum=ye;
                        cout<<sum<<" ";
                        break;
                    }
                    else if(yt>=(a[j].x-yx)&&ye<a[j].e)
                    {
                        yt=yt-(a[j].x-yx);
                        f=0;
                        k=j;
                        break;
                    }
                }
            }
            if(f==1&&sum==ye) continue;
            cha(k,yt,f);
            cout<<sum<<" ";
        }
        cout<<endl;
    }

    return 0;
}
