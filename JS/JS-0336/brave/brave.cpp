#include<bits/stdc++.h>
using namespace std;
constexpr int N=6e5+5,M=5e5+5;
int q,c,t,n,x[N],a[N],b[M],y[M],r[M];

int we[N];
int erfen(int z)
{
    int l=1,r=n,mid,ans;
    ans=9999999;
    while(l<=r)
    {
        mid=(l+r)/2;
        if(x[mid]>z)
        {
            ans=min(ans,mid);
            r=mid-1;
        }
        else
        {
            l=mid+1;
        }
    }
    return ans;
}
int main()
{
    cin>>c>>t;
    for(int o=1;o<=t;o++)
    {
        cin>>n>>q;

        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }

        for(int i=1;i<=n;i++)
        {
            cin>>x[i];

            we[x[i]]=i;

        }
        cout<<x[1];
        for(int i=1;i<=q;i++)
        {
            cout<<1234;
            cin>>b[i]>>y[i]>>r[i];

        }
        cout<<b[1];
        for(int i=1;i<=q;i++)
        {
            bool ga=true;
            long long gj=b[i];
            int d1=erfen(y[i]);

            int t=x[d1]-y[i];
            int tp=d1-1,d2=d1-1;

            bool p=1;
            while(t<=r[i])
            {

                while(tp<n&&gj>=a[tp+1])
                {
                    if(p==0)t+=(x[tp+1]-x[tp]);
                    p=0;
                    if(t>r[i])
                    {
                        ga=false;

                    }
                    gj+=a[++tp];


                    d1=tp;
                }
                tp=d2;
                t+=x[d1]-x[d2];
                if(t>=r[i])
                {
                    ga=false;
                }
                if(ga==false)
                {
                    break;
                }
                while(tp>=1&&gj>=a[tp-1])
                {
                    t+=(x[tp]-x[tp-1]);
                    if(t>r[i])
                    {
                        ga=false;
                        break;
                    }
                    gj+=a[--tp];
                    d2=tp;
                }
                t+=x[d1]-x[d2];
                if(t>=r[i])
                {
                    ga=false;
                }
                if(ga==false)
                {
                    break;
                }
                tp=d1;
            }
            cout<<gj;
            cout<<"\n";
        }

    }
    return 0;
}
