#include <iostream>
#include <cstring>
#include <cstdio>
#include <set>
#include <cmath>
#include <algorithm>
using namespace std;
struct A
{
    long long x,a;
};
bool operator <(A x,A y)
{
    return x.x<y.x;
}
set<A> s;
long long a[500010],b[500010],p[500010],ss[500010];
long long check(long long k,long long pos,long long t)
{
    long long x1=1e18,x2=1e18,dir=1;
    while(t>=0)
    {
        auto it=s.lower_bound((A){pos,0});
        if((dir==-1&&it==s.begin()&it->x!=pos)||dir==1&&it==s.end())break;
        if(dir==-1&&it!=s.begin()&&it->x!=pos)it--;
        long long nx=it->x,ny=it->a;
        //cout<<nx<<' '<<ny<<endl;
        if(abs(nx-pos)>t)break;
        t-=abs(nx-pos);
        pos=nx;
        if(ny<=k)
        {
            k+=ny;
            s.erase(it);
        }
        else
        {
            dir=-dir;
            if(dir==1)
            {
                if(x1==nx)break;
                x1=nx;
            }
            else
            {
                if(x2==nx)break;
                x2=nx;
            }
            pos+=dir;
            t--;
        }
    }
    return k;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    if(c<=9)
    {
        while(T--)
        {
            int n,q;
            cin>>n>>q;
            s.clear();
            for(int i=1;i<=n;i++)cin>>a[i];
            for(int i=1;i<=n;i++)
            {
                cin>>b[i];
                s.insert((A){b[i],a[i]});
            }
            while(q--)
            {
                long long x,y,z;
                cin>>x>>y>>z;
                s.clear();
                for(int i=1;i<=n;i++)s.insert((A){b[i],a[i]});
                cout<<check(x,y,z)<<" ";
            }
            cout<<endl;
        }
    }
    if(c>=15&&c<=17)
    {
        while(T--)
        {
            int n,q;
            cin>>n>>q;
            long long sum=0;
            s.clear();
            b[0]=-1e18;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
                p[i]=a[i]-sum;
                if(p[i]<p[i-1])p[i]=p[i-1];
                sum+=a[i];
                ss[i]=ss[i-1]+a[i];
            }
            for(int i=1;i<=n;i++)
            {
                cin>>b[i];
            }
            while(q--)
            {
                long long x,y,z;
                cin>>x>>y>>z;
                int t1=upper_bound(p+1,p+n+1,x)-p;
                t1--;
                if(b[t1]-y<=z)
                {
                    cout<<ss[t1]+x<<" ";
                }
                else
                {
                    t1=upper_bound(b+1,b+n+1,y+z)-b;
                    t1--;
                    cout<<ss[t1]+x<<" ";
                }
            }
            cout<<endl;
        }
    }
}
