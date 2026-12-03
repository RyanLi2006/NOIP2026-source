#include<bits/stdc++.h>
#define pr pair
#define f first
#define s second
#define mp make_pair
#define ll long long
#define pii pr<int,int>
using namespace std;
ll cc(ll a,ll b)
{
    return (a+b-1)/b;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int cd,t;
    cin>>cd>>t;
    ll x,y,op;
    while(t--)
    {
        cin>>x>>y;
        op=2e18;
        ll g=abs(x-y);
        if(g==0)
        {
            cout<<x<<'\n';
            continue;
        }
        for(int i=1;i*i<=g;i++) if(g%i==0)
        {
            op=min(op,cc(x,i)*cc(y,i)*i);
            op=min(op,cc(x,g/i)*cc(y,g/i)*g/i);
        }
        cout<<op<<'\n';
    }
    return 0;
}
