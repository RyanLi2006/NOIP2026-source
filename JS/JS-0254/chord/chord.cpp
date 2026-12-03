#include <bits/stdc++.h>
using namespace std;
#define rep(i, a, b) for(int i = (a);i <= (b);i++)
typedef long long ll;
typedef pair<int, int> pii;
vector<ll> v;
void divide(ll x)
{
    for(int i = 1;i*i <= x;i++)
    {
        if(!(x%i))
        {
            v.push_back(i);
            if(i*i != x)v.push_back(x/i);
        }
    }
}
struct solve
{
void execute(int id)
{
    ll a, b;cin >> a >> b;
    if(a == b)
    {
        cout << a << "\n";
        return ;
    }
    v.clear();divide(abs(a-b));
    int len = v.size();ll ans = 1e18;
    for(ll x:v)
    {
        ll y = a/x, num = ((y+1)*x-a)%x;
        ll u = a+num, v = b+num;
        ll d = __gcd(u, v);
        ans = min(ans, u/d*v);
    }
    cout << ans << "\n";
}
}world;
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c, me;cin >> c >> me;
    while(me--)world.execute(me);
    //If I can if I can
    //give you all the stimulation
    //then I can then I can
    //be your only satisfaction
    //If I can make you happy I will run the execution
    //though we are trapped in this strange strange simulation
    return 0;
}