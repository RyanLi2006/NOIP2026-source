#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll a,ll b)
{
    if(!b) return a;
    return gcd(b,a%b);
}
ll lca(ll a,ll b)
{
    ll p=gcd(a,b);
    return a/p*b;
}
int yz[200005];
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    //cout<<gcd(999999999,1000000000);
    ll c,T; cin>>c>>T;
    while(T--)
    {
        ll a,b;
        cin>>a>>b;
        if(a>=b) swap(a,b);
        ll p=b-a;
        if(!p)
        {
            printf("%lld\n",a);
            continue;
        }
        if(a>b/2)
        {
            ll ad=a%p;
            ad=(p-ad)%p;
            a+=ad,b+=ad;
            //cout<<a<<" "<<b<<endl;
            printf("%lld\n",lca(a,b));
        }
        else if(a==b/2 and b%2==0) printf("%lld\n",lca(a,b));
        else
        {
            //cout<<a<<" "<<b<<" "<<p<<endl;
            ll yzt=0,flag=0;
            for(int i=1;i*i<=p;i++)
            {
                if(i*i==p) yz[++yzt]=i,flag=1;
                else if(p%i==0) yz[++yzt]=i;
            }
            ll tmp=yzt;
            if(!flag) for(int i=yzt+1;i<=yzt*2;i++) yz[i]=p/yz[2*yzt-i+1];
            else for(int i=yzt+1;i<yzt*2;i++) yz[i]=p/yz[2*yzt-i];
            yzt=yzt*2;
            if(flag) yzt--;
            //for(int i=1;i<=yzt;i++) cout<<yz[i]<<" ";
            //cout<<endl;
            ll l=1,r=yzt,cwy;
            while(l<=r)
            {
                //cout<<l<<" "<<r<<endl;
                ll mid=(l+r)/2;
                if(yz[mid]>=a) cwy=mid,r=mid-1;
                else l=mid+1;
            }
            ll upp=yz[cwy]-a;
            a+=upp,b+=upp;
            //cout<<a<<" "<<b<<endl;
            printf("%lld\n",lca(a,b));
        }
    }
    return 0;
}
