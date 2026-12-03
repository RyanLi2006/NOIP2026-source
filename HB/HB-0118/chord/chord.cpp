#include <bits/stdc++.h>
// #include <dragonpro.h>
typedef long long ll;
typedef __int128_t i128;
#define pr pair<int,int> 
using namespace std;
inline ll gcd(ll x , ll y)
{
    if(y > x) swap(x , y);
    if(y == 0) return x;
    return gcd(y , x % y);
}
vector<ll> subs;
inline void init(ll val)
{
    subs.clear();
    for(ll w = 2 ; w * w <= val ; w ++)
    {
        if(val % w == 0)
        {
            subs.push_back(w);
            if(w * w != val)
                subs.push_back(val / w);
        }
    }
    subs.push_back(val); return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr) , cout.tie(nullptr);
    int testcase , T;
    cin >> testcase >> T;
    while(T --)
    {
        ll a , b; cin >> a >> b;
        if(a < b) swap(a , b);
        if(a == b || b == 1)
        {cout << a << endl; continue;}
        ll diff = a - b; init(diff);
        // cout << diff << endl;
        ll ans = a * b / gcd(a , b);
        for(ll sub : subs)
        {
            if(a % sub == 0 && b % sub == 0)
                continue;
            ll new_a = ((a / sub) + 1) * sub;
            ll new_b = ((b / sub) + 1)  * sub;
            // cout << sub << endl;
            // cout << new_a << endl;
            // cout << new_b << endl;
            // cout << new_a / sub * new_b << endl;
            ans = min(ans , new_a / sub * new_b);
        }
        cout << ans << endl; continue;
    }
    return 0;
}
// dragonpro-presents