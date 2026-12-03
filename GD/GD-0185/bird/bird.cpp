#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
#define fi first
#define se second
#define mkpir make_pair
#define pir <int, int>
#define il inline
using namespace std;

const int N = 5000 + 5, M = 5e5 + 10;
const ll mod = 1e9 + 7;

il void chkmin(ll& x, ll y){if(x > y) x = y;}
il void chkmax(ll& x, ll y){if(x < y) x = y;}
il void chkmin(int& x, int y){if(x > y) x = y;}
il void chkmax(int& x, int y){if(x < y) x = y;}
il void ADD(ll& x, ll y){x += y; (x >= mod) ? (x -= mod) : 0;}
il void ADD(int& x, ll y){x += y; (x >= mod) ? (x -= mod) : 0;}
il void MUL(ll& x, ll y){x = 1ll * x * y % mod;}
il void MUL(int& x, int y){x = 1ll * x * y % mod;}


il ll qpow(ll x, ll y){
  ll ret = 1;
  for(; y; y >>= 1, x = x * x % mod) if(y & 1) ret = ret * x % mod;
  return ret;
} 

int dbg = 1;

template<class...T>
void debug(T... x){
  if(!dbg) return;
  cerr << "\nDEBUG: ";  
  ((cerr << x << ' '), ...);
  cerr << "\n"; 
}

int n, a[N], f[N][N], g[N], flg[N];
ll p;

ll calc(int x, int y){
  ll ret = 0;
  for(int i = x; i <= y; i++) flg[a[i]] = 1;
  for(int i = x; i <= y; i++) if(!flg[i]) ADD(ret, qpow(p, (y - x + 1) * i));
  return ret; 
}

void solve(){
  cin >> n >> p; f[1][0] = 1; 
  for(int i = 1; i <= n; i++) cin >> a[i], f[i + 1][i] = 1; 
  for(int len = 1; len <= n; len++){
    for(int l = 1; l + len - 1 <= n; l++){
      int r = l + len - 1;
      for(int x = l; x <= r; x++) for(int y = x; y <= r; y++) ADD(f[l][r], 1ll * f[l][x - 1] * f[y + 1][r] % mod * calc(x, y) % mod);  
      debug(l, r, f[l][r]);
    }
  } g[0] = 1; ll ans = f[1][n]; 
  for(int i = 1; i <= n; i++){
    for(int j = 0; j < i; j++) ADD(g[i], 1ll * g[j] * f[j + 1][i - 1] % mod); 
    MUL(g[i], qpow(p, a[i]));
    ADD(ans, 1ll * g[i] * f[i + 1][n] % mod);   
  } cout << ans << "\n"; 
}
void clr(){
  for(int i = 0; i <= n + 1; i++) for(int j = 0; j <= n + 1; j++) f[i][j] = 0;
  for(int i = 0; i <= n + 1; i++) g[i] = 0; 
}

signed main(){
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout); 
  ios::sync_with_stdio(0); 
  cin.tie(0); cout.tie(0);
  int c, T; cin >> c >> T; while(T--) solve(), clr(); 

  return 0;
}
/*
0 1
3 1
2 1 0
这就是这个故事的结局了。 
Our hero goes into dumb sleep. 
*/
