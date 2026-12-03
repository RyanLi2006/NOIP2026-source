#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
#define fi first
#define se second
#define mkpir make_pair
#define pir <int, int>
#define il inline
using namespace std;

const int N = 5e5 + 10, M = 5e5 + 10;
const ll mod = 998244353;

il void chkmin(ll& x, ll y){if(x > y) x = y;}
il void chkmax(ll& x, ll y){if(x < y) x = y;}
il void chkmin(int& x, int y){if(x > y) x = y;}
il void chkmax(int& x, int y){if(x < y) x = y;}
il void ADD(ll& x, ll y){x += y; (x >= mod) ? (x -= mod) : 0;}
il void MUL(ll& x, ll y){x = x * y % mod;}

il ll qpow(ll x, ll y){
  ll ret = 1;
  for(; y; y >>= 1, x = x * x % mod) if(y & 1) ret = ret * x % mod;
  return ret;
} 

int dbg = 0;

template<class...T>
void debug(T... x){
  if(!dbg) return;
  cerr << "\nDEBUG: ";  
  ((cerr << x << ' '), ...);
  cerr << "\n"; 
}

ll lcm(ll x, ll y){return 1ll * x * y / __gcd(x, y); }
ll getx(ll x, ll y){
  return ((x + y - 1) / y) * y - x;
}

void solve(){
  ll a, b; cin >> a >> b;
  if(a < b) swap(a, b); ll g = a - b; 
  ll ans = lcm(a, b);
  for(ll i = 1; i * i <= g; i++) if(g % i == 0){
    ll res = getx(b, i); 
    chkmin(ans, lcm(a + res, b + res));
    res = getx(b, g / i);
    chkmin(ans, lcm(a + res, b + res));  
  } cout << ans << "\n";
}
void clr(){

}

signed main(){
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout); 
  ios::sync_with_stdio(0); 
  cin.tie(0); cout.tie(0);
  int c, T; cin >> c >> T; while(T--) solve(), clr(); 

  return 0;
}
