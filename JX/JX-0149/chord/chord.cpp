#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll gbs(ll x,ll y)
{
    ll tx=max(x,y);
    ll tn=min(x,y);
    if(tx%tn==0)return tx;
    else if(tx%tn!=0)return tx*tn;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    while(t--)
    {
        ll a,b;
        cin>>a>>b;
        if(abs(a-b)==1)
        {
            cout<<a*b<<endl;
            continue;
        }
        if(gbs(a,b)==max(a,b))
        {
            cout<<gbs(a,b)<<endl;
            continue;
        }
        else
        {
            cout<<abs(a-b)*2<<endl;
        }
    }
    return 0;
}
