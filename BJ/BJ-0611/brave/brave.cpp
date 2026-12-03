#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+10;
struct Monster
{
    long long x,p;
}a[N];
long long id,T,n,q;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>id>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i].p;
        for(int i=1;i<=n;i++) cin>>a[i].x;
        long long delta=-a[1].x+1;
        for(int i=1;i<=n;i++) a[i].x+=delta;
        while(q--)
        {
            long long b,y,r,pl,pr;
            cin>>b>>y>>r;
            y+=delta;
            long long L=1,R=n,cnt=0;
            while(L<=R)
            {
                long long mid=(L+R)/2;
                if(a[mid].x<y)
                {
                    cnt=mid;
                    L=mid+1;
                }
                else R=mid-1;
            }
            pl=cnt+1,pr=cnt;
            r+=y-a[cnt].x;
            long long dir=0;
            while(r>0)
            {
                if(r<max(0ll,a[pr].x-a[pl].x)) break;
                else r-=max(0ll,a[pr].x-a[pl].x);
                long long flag=0;
                if(dir==0)
                {
                    if(pr==n) break;
                    flag=pr;
                    for(int i=pr+1;i<=n;i++)
                    {
                        if(a[i].p<=b && r>=a[i].x-a[i-1].x)
                        {
                            r-=a[i].x-a[i-1].x;
                            b+=a[i].p;
                            flag=i;
                        }
                        else if(r<a[i].x-a[i-1].x)
                        {
                            r=0;
                            break;
                        }
                        else
                        {
                            r-=a[i].x-a[i-1].x;
                            break;
                        }
                    }
                    //cout<<"flag:"<<flag<<endl;
                    if(flag==n) break;
                    pr=flag;
                }
                else
                {
                    if(pl==1) break;
                    flag=pl;
                    for(int i=pl-1;i>=1;i--)
                    {
                        if(a[i].p<=b && r>=a[i+1].x-a[i].x)
                        {
                            r-=a[i+1].x-a[i].x;
                            b+=a[i].p;
                            flag=i;
                        }
                        else if(r<a[i+1].x-a[i].x)
                        {
                            r=0;
                            break;
                        }
                        else
                        {
                            r-=a[i+1].x-a[i].x;
                            break;
                        }
                    }
                    if(flag==1) break;
                    pl=flag;
                }
                dir=1-dir;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
