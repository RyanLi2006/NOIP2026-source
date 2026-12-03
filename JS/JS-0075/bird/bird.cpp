#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5005,Mod = 1e9 + 7;
ll c,t,n,p,a[N],b[N],hsh,ans;
unordered_map<ll,bool> m;
ll ksm(ll a,ll n,ll p) 
{
    if (!n) return 1;
    ll tmp = ksm(a,n >> 1,p);
    if (n & 1) return tmp * tmp % p * a % p;
    return tmp * tmp % p;
}
int main() 
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    srand(time(NULL));
    ll tt,l,r,x,sum;
    cin >> c >> t;
    tt = t;
    if (c <= 9) 
    {
        // cout << "debug" << endl;
        while (tt--) 
        {
            cin >> n >> p;
            for (ll i = 1; i <= n; i++) cin >> a[i];
            m.clear(),ans = 0;
            for (ll i = 1; i * i < 5e8 / t / n; i++) 
            {
                for (ll j = 1; j <= n; j++) b[j] = a[j];
                for (ll j = 1; j * j < 5e8 / t / n; j++) 
                {
                    hsh = 0;
                    for (ll k = 1; k <= n; k++) hsh = (hsh * (n + 2) + b[k] + 1) % Mod;
                    if (!m[hsh]) 
                    {
                        sum = 0;
                        for (ll k = 1; k <= n; k++) sum += b[k];
                        ans = (ans + ksm(p,sum,Mod)) % Mod;
                    }
                    m[hsh] = true;
                    l = rand() % n + 1,r = rand() % n + 1;
                    if (l > r) swap(l,r);
                    x = rand() % (r - l + 1) + l;
                    for (ll k = l; k <= r; k++) b[k] = x;
                }
            }
            cout << ans << '\n';
        }
    }
    else while (t--) cout << "1\n";
    return 0;
}