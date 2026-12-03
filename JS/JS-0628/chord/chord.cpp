#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf=1e18;
ll c,t,a,b,d,ans;
int gcd(int x,int y)
{
    if(x<y) swap(x,y);
    if(x%y==0) return y;
    return gcd(y,x%y);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a<b) swap(a,b);
        d=a-b,ans=a*b/gcd(a,b);
        for(int i=1;i*i<=d;i++)
        {
            if(d%i!=0) continue;
            ll y=d/i,z=(b+i-1)/i;
            for(ll j=z;;j++)
            {
                if(gcd(y,j)==1)
                {
                    ans=min((d+i*j)*j,ans);
                    break;
                }
            }
            ll k=d/i;
            y=d/k,z=(b+k-1)/k;
            for(ll j=z;;j++)
            {
                if(gcd(y,j)==1)
                {
                    ans=min((d+k*j)*j,ans);
                    break;
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
