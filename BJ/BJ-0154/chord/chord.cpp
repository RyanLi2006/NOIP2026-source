#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T;
ll a,b,t,x,ans;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a>b)
            swap(a,b);
        if(b%a==0)
        {
            cout<<b<<endl;
            continue;
        }
        ans=a*b;
        t=b-a;
        for(ll i=1;i<=sqrt(t);i++)
        {
            if(t%i!=0)
                continue;
            if(a%i==0)
                x=0;
            else
                x=i-(a%i);
            ans=min(ans,(a+x)*(b+x)/i);
            if(a%(t/i)==0)
                x=0;
            else
                x=(t/i)-(a%(t/i));
            ans=min(ans,(a+x)*(b+x)/(t/i));
        }
        cout<<ans<<endl;
    }
    return 0;
}
