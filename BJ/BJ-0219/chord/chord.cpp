#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a%b==0)
        {
            cout<<a<<'\n';
            continue;
        }
        ll qwq=a-b;
        if(qwq>b)if(qwq%(qwq/b)==0)qwq/=(qwq/b);
        ll x=(a/qwq+1)*qwq-a;
        ll ans=(a+x)*(b+x)/__gcd(a+x,b+x);
        ans=min(ans,a*b/__gcd(a,b));
        cout<<ans<<'\n';
    }
    return 0;
}