#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

ll gcd__(ll __m, ll __n)
{
    while (__n != 0)
	{
	    if(__m<__n) swap(__m,__n);
        ll __t = __m - __n;
        __m = __n;
        __n = __t;
	}
    return __m;
}

void work()
{
    ll a,b;
    cin>>a>>b;
    if(a<b) swap(a,b);

//    ll ans=1<<30,x=0;
//    ll xx=abs(abs(b-a)-a);
//
//    ans=a*b;
//    if(2*b<a) ans=min(ans,a+(a-2*b));
//    if(a==b) ans=min(ans,a);
//    cout<<a<<"=="<<b<<endl;
//    cout<<ans<<" "<<max(a,b)+(a-2*b)<<endl;
    if(a==b)
    {
        cout<<a<<"\n";
        return  ;
    }
    ll ans=a*b;
    for(ll i=1;i*i<=a-b;i++)
    {
        if((a-b)%i!=0) continue;
        ll x=i-b,p=i;
//        cout<<x<<" "<<p<<"\n";
        if(x>=0)
            ans=min(ans,(a+x)/p*(b+x));
        p=(a-b)/i,x=p-b;
//        cout<<x<<" "<<p<<"\n";
        if(x>=0)
            ans=min(ans,(a+x)/p*(b+x));
    }
    //
    ll tmp=(b/(a-b)+(b%(a-b)!=0))*(a-b);

    ll x=tmp-b;
    ans=min(ans,(a+x)/(a-b)*(b+x));
    cout<<ans<<"\n";
}
/*
have case that
*/

void test() // 99999899?
{
    ll a=900000001,b=999999991;
    ll ans=1ll<<60;;
    ll p=0;
    for(ll x=0;x<=b-a;x++)
    {
        if(ans>(a+x)/__gcd(a+x,b+x)*(b+x)) ans=(a+x)/__gcd(a+x,b+x)*(b+x),p=x;
    }
    cout<<ans<<" "<<p<<endl;

    exit(0);
}

int main()
{
//    cout<<__gcd(999999991-900000001,900000001+99999899)<<endl;
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios_base::sync_with_stdio(0);cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
        work();

    return 0;
}
