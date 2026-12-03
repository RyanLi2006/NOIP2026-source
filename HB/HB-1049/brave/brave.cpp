#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,x[500005],a[500005],d[500005];
int main()
{   freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {   cin>>n>>q;
        int qq=q;
        for(long long i=1;i<=n;i++)
        {   cin>>a[i];
        }
        for(long long i=1;i<=n;i++)
            cin>>x[i];
        long long b,y,h;
        while(q--)
        {   cin>>b>>y>>h;
            long long s=n+1;
            for(long long i=1;i<=n;i++)
                if(x[i]>y)
                {   s=i;
                    break;
                }
            if(s>n)
            {   d[q+1]=b;
                continue;
            }
            bool f=true;
            long long l=s,r=s;
            h-=x[r]-y;
            if(h<0)
            {   d[q+1]=b;
                continue;
            }
            if(a[s]>b)
            {   f=false;
                r=s-1;
            }
            else
                b+=a[s];
            while(h>0 and s<=n and s>=1)
            {   if(a[l-1]>b and a[r+1]>b)
                    break;
                if(s==n and f)
                    break;
                if(s==1 and !f)
                    break;
                if(f)
                    if((x[r+1]-x[s])>h)
                    {   h-=(x[r+1]-x[s]);
                    }
                    else if(a[r+1]<=b)
                    {   h-=(x[r+1]-x[s]);
                        b+=a[r+1];
                        s=r+1;
                        r++;
                    }
                    else
                    {   h-=(x[r+1]-x[s]);
                        s=r+1;
                        f=false;
                    }
                else
                    if((x[s]-x[l-1])>h)
                    {   h-=(x[s]-x[l-1]);
                    }
                    else if(a[l-1]<=b)
                    {   h-=(x[s]-x[l-1]);
                        b+=a[l-1];
                        s=l-1;
                        l--;
                    }
                    else
                    {   h-=(x[s]-x[l-1]);
                        s=l-1;
                        f=true;
                    }
            }
            d[q+1]=b;
        }
        for(int i=qq;i>=1;i--)
            cout<<d[i]<<" ";
        cout<<endl;
    }
    return 0;
}
