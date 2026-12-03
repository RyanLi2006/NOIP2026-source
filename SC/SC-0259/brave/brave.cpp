#include<bits/stdc++.h>
#define int long long

using namespace std;

namespace SubC{
    const int N=2e5+100,INF=1e18;

    int n,q;
    int a[N],x[N];
    int s[N],limit[N];

    void clear()
    {
        memset(s,0,sizeof s);
        memset(limit,0,sizeof limit);
    }

    void work()
    {
        clear();
        cin>>n>>q;
        for(int i=1;i<=n;i++)   cin>>a[i],s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++)   cin>>x[i];
        for(int i=1;i<=n;i++)
            limit[i]=max(limit[i-1],a[i]-s[i-1]);
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            int l1=1,r1=n;
            while(l1<=r1)
            {
                int mid=(l1+r1)/2;//cout<<l1<<" "<<mid<<" "<<r1<<endl;
                if(x[mid]-y>r)  r1=mid-1;
                else  l1=mid+1;
            }

            //cout<<l1<<" "<<r1<<endl<<endl;

            int l2=1,r2=r1;
            while(l2<=r2)
            {
                int mid=(l2+r2)/2;
                if(limit[mid]>b) r2=mid-1;
                else l2=mid+1;
            }//cout<<l2<<" "<<r2<<endl<<endl;
            cout<<s[r2]+b<<" ";
            //cout<<endl;
        }
        cout<<endl;
    }
}//特殊性质C:O(qlogn)

namespace Sub1{
    const int N=1e5+100,INF=1e18;

    int n,q;
    int a[N],x[N];
    int a_change[N];

    int BF(int b,int y,int r)
    {
        bool fx=true,sg=false;
        for(int i=1;i<=n;i++)
            a_change[i]=a[i];
        while(r>=0)
        {
            if(fx)
            {
                int i;
                for(i=1;i<=n;i++)
                    if(x[i]>y)
                        break;
                if(i==n+1)   break;
                if(x[i]-y>r) break;
                r-=x[i]-y,y=x[i];
                if(a_change[i]<=b) b+=a_change[i],a_change[i]=0,sg=false;
                else
                {
                    if(sg) break;
                    fx=false,sg=true;
                }
            }
            else
            {
                int i;
                for(i=n;i;i--)
                    if(x[i]<y)
                        break;
                if(i==0)   break;
                if(y-x[i]>r) break;
                r-=y-x[i],y=x[i];
                if(a_change[i]<=b) b+=a_change[i],a_change[i]=0,sg=false;
                else
                {
                    if(sg) break;
                    fx=true,sg=true;
                }
            }
        }
        return b;
    }

    void work()
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)   cin>>a[i];
        for(int i=1;i<=n;i++)   cin>>x[i];
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            cout<<BF(b,y,r)<<" ";
        }
        cout<<endl;
    }
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        if(c>=15 && c<=17)  SubC::work();
        else                Sub1::work();
    }
    return 0;
}
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
*/
