#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct item
{
    ll x;
    ll a;
};
item a[500050];
ll n,q,sa[500050],sx[500050],ne[500050];
int main()
{
    freopen("beave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        if(c>=15 && c<=17)
        {
            cin>>n>>q;
            ll nem=0;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i].a;
                sa[i]=a[i].a-a[i-1].a+sa[i-1];
            }
            for(int i=1;i<=n;i++)
            {
                cin>>a[i].x;
                sx[i]=sx[i-1]+a[i].x;
                if(nem+sx[i-1]<a[i].x) nem=a[i].x-sx[i-1];
                ne[i]=nem;
            }
        }
        while(q--)
        {
            int b,y,rj;
            cin>>b>>y>>rj;
            int m1=0,m2=0;
            int l=1,r=n;
            while(l<r)
            {
                int mid=(l+r)>>1;
                if(sx[mid]-a[1].x+(a[1].x-y)>rj)
                {
                    r=mid;
                }else
                {
                    l=mid;
                }
            }
            m1=l;
            l=1,r=n;
            while(l<r)
            {
                int mid=(l+r)>>1;
                if(ne[mid]>b)
                {
                    r=mid;
                }else
                {
                    l=mid;
                }
            }
            m2=l;
            cout<<b+sx[min(m1,m2)]<<"\n";
        }

    }
  
    return 0;
}