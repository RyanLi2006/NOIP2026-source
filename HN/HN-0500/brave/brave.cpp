#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,gj,xb,tim,l,r,a[500010],x[500010],fx,cs,zs;
signed main()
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
        while(q--)
        {
            cin>>gj>>xb>>tim;
            r=lower_bound(x+1,x+n+1,xb)-x;
            cs=0;
            l=r-1;
            fx=1;
            zs=0;
            while(tim)
            {
                // cout<<xb<<" "<<gj<<" "<<tim<<" "<<l<<" "<<r<<" "<<fx<<" "<<cs<<"\n";
                if(fx==1)
                {
                    tim-=(x[r]-xb);
                    if(tim<0)
                    {
                        break;
                    }
                    xb=x[r];
                    if(a[r]>gj)
                    {
                        fx=0;
                        cs++;
                        if(cs>=2)
                        {
                            break;
                        }
                        continue;
                    }
                    else
                    {
                        cs=0;
                        gj+=a[r];
                        r++;
                        zs++;
                        if(zs)
                        if(r>n)break;
                    }
                }
                else
                {
                    tim-=(xb-x[l]);
                    if(tim<0)
                    {
                        break;
                    }
                    xb=x[l];
                    if(a[l]>gj)
                    {
                        fx=1;
                        cs++;
                        continue;
                        if(cs>=2)
                        {
                            break;
                        }
                    }
                    else
                    {
                        cs=0;
                        gj+=a[l];
                        l--;
                        if(l<0)break;
                    }
                }
                if(cs>=2)
                {
                    break;
                }
            }
            cout<<gj<<" ";
        }
        for(int i=1;i<=n;i++)
        {
            a[i]=0;
            x[i]=0;
        }
        cout<<"\n";
    }
    return 0;
}
//sto zmx orz
//sto zmx orz
//sto zmx orz
//sto zmx orz
