#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
int c,t,a,b;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b)swap(a,b);
        int c=b-a,ans=inf;
        if(c==0)
        {
            cout<<b<<'\n';
            continue;
        }
        for(int i=1;i*i<=c;i++)
        {
            if(c%i!=0)continue;
            int x=(a+i-1)/i*i,y=(b+i-1)/i*i;
            ans=min(ans,x*y/__gcd(x,y));
            int j=c/i;
            x=(a+j-1)/j*j,y=(b+j-1)/j*j;
            ans=min(ans,x*y/__gcd(x,y));
            //cout<<i<<' '<<x*y/__gcd(x,y)<<'\n';
        }
        //int x=(a+c-1)/c*c,y=(b+c-1)/c*c;
        //ans=min(ans,x*y/__gcd(x,y));
        cout<<ans<<'\n';
    }
    return 0;
}
