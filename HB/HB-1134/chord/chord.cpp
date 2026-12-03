#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=20000;
ll T,C;
ll a,b,c,gcd,z[N],cnt;
bool cmp(int u,int v)
{
    return u>v;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--)
    {
        cnt=0;
        memset(z,0,sizeof z);
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<"\n";
            continue;
        }
        if(a>b)
        {
            swap(a,b);
        }
        c=abs(a-b);
        for(int i=1;i<=sqrt(c);i++)
        {
            if(c%i==0)
            {
                z[++cnt]=i;
                z[++cnt]=c/i;
            }
        }
        sort(z+1,z+1+cnt,cmp);
        gcd=__gcd(a,b);
        ll ans=a*b/gcd;
        for(int i=1;i<=cnt;i++)
        {
            ll x=(a/z[i]+1)*z[i],y=(b/z[i]+1)*z[i];
            gcd=__gcd(x,y);
            ans=min(ans,x*y/gcd);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
