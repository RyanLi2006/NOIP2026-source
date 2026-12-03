#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF=1e18;
ll c,t;
ll a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a==b)
            cout<<a<<endl;
        else
        {
            if(min(a,b)==1)
                cout<<max(a,b)<<endl;
            else if(abs(a-b)>min(a,b))
            {
                ll ans=abs(a-b)*2;
                for(int i=1;i<=min(a,b);i++)
                    ans=min(ans,min(a+i,b+i)/__gcd(a+i,b+i)*max(a+i,b+i));
                cout<<ans<<endl;
            }
            else
            {
                ll ans=abs(a-b)*2;
                ans=min(ans,a*b/__gcd(a,b));
                cout<<ans<<endl;
            }
        }
    }
    return 0;
}
//da biao guo yang li , bao li chu qi ji
//RP++