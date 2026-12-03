#include <iostream>

using ll = long long;

ll gcd(ll x, ll y){
    if(y < x)   std::swap(x,y);
    return y%x==0?x:gcd(y%x,x);
}

ll lcm(ll x, ll y){
    return x/gcd(x,y)*y;}

ll a,b;
ll cal(ll l){
    ll x = l - a%l;
    return lcm(a+x,b+x);
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,t;std::cin>>c>>t;
    for(ll cyc = 1;cyc<=t;cyc++){
        std::cin>>a>>b;
        ll ans = lcm(a,b);
        if(b < a)   std::swap(a,b);
        for(ll l = gcd(a,b);l*l<=(b-a);l++)
            if((b-a)%l == 0)
                ans = std::min( ans, std::min( cal(l) , cal((b-a)/l) ));
        std::cout << ans << "\n";    
    }
    return 0;
}