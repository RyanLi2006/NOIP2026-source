#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
int c,t;
ll a,b,d,s;
ll gcd(ll x,ll y)
{
    return !y?x:gcd(y,x%y);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b)
        {
            swap(a,b);
        }
        if(!(b%a))
        {
            cout<<b<<endl;
            continue;
        }
        d=b-a;
        if(a>d)
        {
            s=a/gcd(a,b)*b;
            ll x=d-(a%d);
            a+=x;
            b+=x;
            s=min(s,a/gcd(a,b)*b);
            cout<<s<<endl;
            continue;
        }
        for(ll i=d/a;i>=1;i--)
        {
            if(!(d%i))
            {
                cout<<b+(d/i-a)<<endl;
                break;
            }
        }
    }
    return 0;
}