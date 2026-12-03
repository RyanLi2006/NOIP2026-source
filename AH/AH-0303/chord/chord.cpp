#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
typedef long long ll;
int _,n;
ll a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>_>>n;
    while(n--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        ll c=b-a,ans=1e18;
        int sq=sqrt(c);
        if(c==0)
        {
            cout<<a<<"\n";
            continue;
        }
        for(int i=1;i<=sq;i++)
        {
            if(c%i==0)
            {
                ll x=i-(b%i?b%i:i);
                ans=min(ans,(a+x)*(b+x)/i);
                x=(c/i)-(b%(c/i)?b%(c/i):c/i);
                ans=min(ans,(a+x)*(b+x)/(c/i));
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}