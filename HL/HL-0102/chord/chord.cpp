#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=6e5;
ll a,b;

ll pd(ll m)
{
    ll p=a,q=b;
    while(max(p,q)<=m)
    {

        if(p*q/__gcd(p,q)==m)return 1;
        p++,q++;
    }
    return 0;
}

void sl()
{
    cin>>a>>b;
    if(a-b==1||a-b==-1)
    {
        cout<<a*b<<'\n';
        return ;
    }
    if(a==b)
    {
        cout<<a<<'\n';
        return ;
    }
    ll e=a*b/__gcd(a,b);
    ll l=1,r=e,m=(l+r)/2;
    ll s=m;
    while(l<=r)
    {
        if(pd(m))
            s=m,r=m-1;
        else
            l=m+1;
        m=(l+r)/2;
    }
    cout<<s<<'\n';
    return ;
}



int main()
{
    freopen("chord.in","w",stdin);
    freopen("chord.out","r",stdout);
    ll c,t;cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        sl();
    }



    return 0;
}
