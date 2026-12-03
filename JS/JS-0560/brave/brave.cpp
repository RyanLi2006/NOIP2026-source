#include<bits/stdc++.h>
using namespace std;
long long key=1,c,t,n,q,a[500005],x[500005],b[500005],y[500005],r[500005],ans;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>n>>q;
        for(int j=1;j<=n;j++)
            cin>>a[j];
        for(int j=1;j<=n;j++)
            cin>>x[j];
        for(int j=1;j<=q;j++)
            cin>>b[j]>>y[j]>>r[j];
        for(int j=1;j<=q;j++)
        {
            ans=b[j];
            key=1;
            long long l=1,ri=n,mid;
            while(ri>l)
            {
                mid=(l+ri)/2;
                if(y[j]<x[mid])
                    ri=mid-1;
                else if(y[j]>x[mid])
                    l=mid+1;
            }
            mid=(l+ri)/2;
            while(r[j]>=0)
            {
                if(key*x[mid]-key*y[j]<0)
                    break;
                r[j]=r[j]-(key*x[mid]-key*y[j]);
                if(r[j]<0)
                    break;
                else
                {
                    if(a[mid]<=ans)
                        ans+=a[mid];
                    else
                        key=0-key;
                }
                y[j]=x[mid];
                mid=mid+key;
            }
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}
