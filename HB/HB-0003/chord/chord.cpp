#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr ll inf = 1e18;

ll gcd(ll a,ll b) {return a == 0?b:gcd(b % a,a);}

void solve()
{
    int a,b;
    scanf("%d %d",&a,&b);
    if(a < b) swap(a,b);
    int dis = a - b;
    if(dis == 0)
        return printf("%d\n",a),void();
    vector <int> fac;
    for(int i = 1;i * i <= dis;i++)
    {
        if(dis % i != 0) continue;
        fac.push_back(i);
        if(dis / i != i) fac.push_back(dis / i);
    }
    ll ans = inf;
    for(auto i : fac)
    {
        int av = (i - (a % i)) % i;
        ans = min(ans,ll(a + av) / gcd(a + av,b + av) * (b + av));
    }
    printf("%lld\n",ans);
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scanf("%d %d",&c,&T);
    while(T--)
        solve();
    return 0;
}