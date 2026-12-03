#include<cmath>
#include<iostream>
#include<set>
using namespace std;
using ll=long long;
ll gcd(ll a,ll b)
{
    ll r=a%b;
    while(r)
    {
        a=b;
        b=r;
        r=a%b;
    }
    return b;
}
ll lcm(const ll a,const ll b)
{
    return a/gcd(a,b)*b;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        ll a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        ll c=b-a;
        //cerr<<"C"<<c<<'\n';
        set<ll> s;
        for(ll i=1;i*i<=c;i++)
        {
            if(c%i==0)
            {
                ll r1=i;
                ll r2=c/i;
                s.insert(r1);
                s.insert(r2);
            }
        }
        ll res=lcm(a,b);
        for(auto const i:s)
        {
            //cerr<<i<<' ';
            ll a1=i*ceil(a*1.0/i);
            ll b1=b+(a1-a);
            //cerr<<a1<<' '<<b1<<'\n';
            res=min(res,lcm(a1,b1));
        }
        cout<<res<<'\n';
        //cerr<<"=====\n";
    }
}

