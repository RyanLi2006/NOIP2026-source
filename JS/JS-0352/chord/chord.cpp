#include<bits/stdc++.h>

using namespace std;
typedef long long ll;
int c,k;
ll a,b;
inline bool check(ll x)
{
    for(int i=1; i<=x-b; i++)
    {
        ll ta=a+i;
        ll tb=b+i;
        if(ta*tb/__gcd(ta,tb)<=x)
            return true;
    }
    return false;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>k;
    while(k--)
    {
        cin>>a>>b;
        if(a>b)
            swap(a,b);
        if(b%a==0)
        {
            cout<<b<<endl;
            continue;
        }
        if(b-a==1)
        {
            cout<<a*b<<endl;
            continue;
        }
        if(c>=16 && c<=18)
        {
            cout<<2*(b-a)<<endl;
            continue;
        }
        ll l=b,r=a*b/__gcd(a,b);
        while(l<r)
        {
            ll mid=(l+r)>>1;
            if(check(mid))
                r=mid;
            else
                l=mid+1;
        }
        cout<<r<<endl;
    }
    return 0;
}
