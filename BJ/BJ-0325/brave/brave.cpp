#include<bits/stdc++.h>
#define N 500005
#define ll long long
using namespace std;
int a[N],x[N];
bool f[N];
ll s[N],c[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        int n,q,i;
        cin>>n>>q;
        for(i=1;i<=n;i++)
        {
            cin>>a[i];
            s[i]=s[i-1]+a[i];
            c[i]=a[i]-s[i-1];
        }
        for(i=1;i<=n;i++)
            cin>>x[i];
        while(q--)
        {
            int y,t;
            ll b;
            cin>>b>>y>>t;
            if(C>=15&&C<=17)
            {
                int w=upper_bound(x+1,x+n+1,y+t)-x-1;
                int e;
                int l=1,r=w;
                while(l<r)
                {
                    int mid=(l+r)/2;
                    if(c[mid]>b)
                    {
                        e=mid;
                        l=mid+1;
                    }
                    else
                        r=mid-1;
                }
                cout<<b+s[e-1]<<" ";
                continue;
            }
            memset(f,0,sizeof(f));
            int r=upper_bound(x+1,x+n+1,y)-x,l=r-1;
            bool d=1;
            while(t)
            {
                if((d&&r==n+1)||(!d&&l==0))
                    break;
                if(a[l]>b&&a[r]>b)
                    break;
                if(d)
                {
                    int dis=x[r]-y;
                    if(dis<=t)
                    {
                        y=x[r];
                        t-=dis;
                        if(b>=a[r])
                        {
                            f[r]=1;
                            b+=a[r];
                            while(f[r+1])
                                r++;
                            r++;
                        }
                        else
                            d=1-d;
                    }
                    else
                        break;
                }
                else
                {
                    int dis=y-x[l];
                    if(dis<=t)
                    {
                        y=x[l];
                        t-=dis;
                        if(b>=a[l])
                        {
                            f[l]=1;
                            b+=a[l];
                            while(f[l-1])
                                l--;
                            l--;
                        }
                        else
                            d=1-d;
                    }
                    else
                        break;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}
