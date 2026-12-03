#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--)
    {
        ll a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        ll dif=b-a;
        if(dif==0)
        {
            cout<<b<<"\n";
            continue;
        }
        ll ans=a*b;
        for(ll i=1;i*i<=dif;i++)
        {
            if(dif%i==0)
            {
                ans=min(ans,((a+i-1)/i)*((b+i-1)/i)*i);
                // cerr<<((a+i-1)/i)*((b+i-1)/i)*i<<"\n";
                if(i<dif/i)
                {
                    ll g=dif/i;
                    ans=min(ans,((a+g-1)/g)*((b+g-1)/g)*g);
                    // cerr<<((a+g-1)/g)*((b+g-1)/g)*g<<"\n";
                }
            }
        }
        // cerr<<"\n";
        cout<<ans<<"\n";
    }
    return 0;
}