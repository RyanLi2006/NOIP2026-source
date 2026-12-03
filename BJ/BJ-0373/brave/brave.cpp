#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,y,x[500005],a[500005],l,r,lanc,ranc;
long long ans[500005],d,da;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        for(int j=1;j<=q;j++)
        {
            cin>>ans[j]>>y>>d;
            da=0;
            int ff=1;
            for(int i=1;i<=n;i++)
            {
                if(x[i]>y)
                {
                    l=i-1;
                    r=i;
                    ff=0;
                    break;
                }
            }
            if(ff)
            {
                break;
            }
            int f=1;
            while(da<=d)
            {
                while(ans[j]>=a[r])
                {
                    if(da+x[r]-y>d)
                    {
                        f=0;
                        break;
                    }
                    ans[j]+=a[r];
                    r++;
                    if(r>n)
                    {
                        f=0;
                        break;
                    }
                    da+=x[r]-y;
                    y=x[r];
                }
                if(!f)
                {
                    break;
                }
                while(ans[j]>=a[l])
                {
                    if(da+y-x[l]>d)
                    {
                        f=0;
                        break;
                    }
                    ans[j]+=a[l];
                    l--;
                    if(l<=0)
                    {
                        f=0;
                        break;
                    }
                    da+=y-x[l];
                    y=x[l];
                }
                if(!f)
                {
                    break;
                }
                if(lanc==l & ranc==r)
                {
                    break;
                }
                lanc=l;
                ranc=r;
            }
        }
        for(int j=1;j<=q;j++)
        {
            cout<<ans[j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}