#include<bits/stdc++.h>
using namespace std;
long long t,n,q,b,c,d,l,r,o,bj;
map<long long,bool> mp;
struct node
{
    long long a,b;
}a[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio();
    cin.tie();
    cout.tie();
    cin>>t;
    cin>>t;
    while(t--)
    {
        cin>>n>>q;
        for(long long i=1;i<=n;i++)
        {
            cin>>a[i].a;
        }
        for(long long i=1;i<=n;i++)
        {
            cin>>a[i].b;
        }
        while(q--)
        {
            mp.clear();
            cin>>c>>b>>d;
            l=1;
            r=n+1;
            while(l<r)
            {
                long long mid=(l+r)/2;
                if(a[mid].b<b)
                {
                    l=mid+1;
                }
                else
                {
                    r=mid;
                }
            }
            l--;
            bj=1;
            while(1)
            {
                if(bj==1)
                {
                    if(r>n)
                    {
                        break;
                    }
                    o=r;
                    d=d-abs(b-a[r].b);
                    b=a[r].b;
                }
                else
                {
                    if(l<1)
                    {
                        break;
                    }
                    o=l;
                    d=d-abs(b-a[l].b);
                    b=a[l].b;
                }
                if(d<0)
                {
                    break;
                }
                if(a[o].a<=c)
                {
                    c=c+a[o].a;
                    if(o==r)
                    {
                        r++;
                        if(r>n)
                        {
                            break;
                        }
                    }
                    else
                    {
                        l--;
                        if(l<1)
                        {
                            break;
                        }
                    }
                }
                else
                {
                    if(mp[o]==1)
                    {
                        break;
                    }
                    else
                    {
                        mp[o]=1;
                        bj=(bj+1)%2;
                    }
                }
            }
            cout<<c<<" ";
        }
        cout<<endl;
    }
    return 0;
}
