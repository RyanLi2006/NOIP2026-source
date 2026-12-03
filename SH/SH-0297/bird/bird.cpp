#include <iostream>

using ll = long long;

const ll MAXN = 50000;
ll must[MAXN],og[MAXN], ans, n, p;

const ll MOD = 1e9 + 7;

ll sss(ll n){
    return ((1+n)*n/2)%MOD;}

ll cal(ll t)
{
    ll q = p, ans = 1;
    for(ll i = 1;i<=t;i=i*2,q=(q*q)%MOD){
        if(i&t){
            ans = (ans*q) % MOD;
        }
    }

    return ans;
}

void work(ll i)
{
    if(i==n){
        ll sum  = 0, t = 0;
        for(ll j = 1;j<=n;j++)
            sum = (sum+must[j]) % MOD;
        if(must[i]) t = (t+sum)%MOD;
        else    t = (t+(sum*sss(n))%MOD)%MOD;
        ans = (ans + cal(t)) % MOD;
        return;
    }else if(must[i])
        return work(i+1);

    for(ll chose = 1;chose<=n;chose++){
        if(og[i]==chose){
            work(std::max(i+1,chose));
            continue;
        }
        bool able = true;
        for(ll j = chose;j<i;j++)
            able &= (must[j]==chose);
        if(!able)   continue;
        for(ll j = i;j<=chose;j++)
            must[j] = chose;
        work(std::max(i+1,chose));
    }
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ll c,t;std::cin>>c>>t;
    for(ll cyc = 1;cyc<=t;cyc++)
    {
        std::cin >> n >> p;
        for(ll i = 1;i<=n;i++)
            std::cin >> og[i];
        work(1);
        std::cout << ans << std::endl;
    }
    return 0;
}