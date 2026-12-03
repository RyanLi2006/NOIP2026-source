#include<bits/stdc++.h>
#define int long long
using namespace std;
int cs,t,a,b,c,x,v[1010100],d;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>cs>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b)
        {
            cout<<b<<'\n';
            continue;
        }
        c=b-a;
        if(a>=c)
        {
            x=(a%c==0ll?a:(a/c+1ll)*c);
            cout<<(c+x)*x/c<<'\n';
        }
        else
        {
            d=0;
            for(int i=1;i*i<=c;i++)
                if(c%i==0)
                {
                    v[++d]=i;
                    if(c/i!=i)v[++d]=c/i;
                }
            sort(v+1,v+d+1);
            int l=1,r=d,mid;
            while(l<r)
            {
                mid=(l+r)>>1;
                if(v[mid]>=a)r=mid;
                else l=mid+1;
            }
            cout<<c+v[l]<<'\n';
        }
    }
    return 0;
}
