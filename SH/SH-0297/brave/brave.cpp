#include <algorithm>
#include <iostream>

using ll = long long;
const ll MAXN = 6e5+10;
ll a[MAXN],x[MAXN];
ll a_copy[MAXN], x_copy[MAXN];

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,t;std::cin>>c>>t;
    for(ll cyc=1;cyc<=t;cyc++)
    {
        ll n,q;std::cin>>n>>q;
        for(ll i = 1;i<=n;i++)
            std::cin >> a_copy[i];
        for(ll i = 1;i<=n;i++)
            std::cin >> x_copy[i];
        
        for(ll ttt = 1;ttt<=q;ttt++)
        {
            for(ll i = 1;i<=n;i++){
                a[i] = a_copy[i];
                x[i] = x_copy[i];
            }

            x[0] = -1e9-10;
            ll b,y,t; std::cin>>b>>y>>t;
            ll l = std::lower_bound(x,x+n+1,y)-x-1, r = l+1;

            // printf("%d<%d,%d>",y,l,r);

            while(true)
            {
                ll origin_l = l, origin_r = r;

                for(;r<=n && x[r]-y<=t;r++)
                    if(a[r] <= b)    b += a[r], a[r] = 0;
                    else    break;
                // printf(" => %d<%d,%d>",y,l,r);
                if(r > n || x[r]-y > t)   break;
                y = x[r];

                for(;l>=1 && y-x[l]<=t;l--)
                    if(a[l] <= b)    b += a[l], a[l] = 0;
                    else    break;
                // printf(" => %d<%d,%d>",y,l,r);
                if(l < 1 || y-x[l] > t)    break;
                y = x[l];

                if(origin_l==l && origin_r == r)
                    break;
            }

            // printf(". ");

            std::cout << b;
            if(ttt!=q)
                std::cout << " ";
        }
        std::cout << std::endl;
    }
}