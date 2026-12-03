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

vector<int> vec[N]; 

int n, a[N], b[N]; 
int f[N]; 

void dfs(int u, int fa){ 
  f[u] = a[u]; 
  for(auto v : vec[u]){
    if(v == fa) continue;
    dfs(v, u); chkmax(f[u], max(min(a[u] + a[v], b[u]), f[v])); 
  }
}

void solve(){
  int Q; cin >> n >> Q;
  for(int i = 1; i <= n; i++) cin >> a[i] >> b[i], chkmin(a[i], b[i]); 
  for(int i = 1; i < n; i++){
    int x, y; cin >> x >> y;
    vec[x].pb(y); vec[y].pb(x); 
  } while(Q--){
    ll ans = 1e9; 
    for(int u = 1; u <= n; u++){
      dfs(u, 0); chkmin(ans, f[u]); 
    } cout << ans << "\n"; 
  }
}
void clr(){

}

signed main(){
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout); 
  ios::sync_with_stdio(0); 
  cin.tie(0); cout.tie(0);
  int c, T; cin >> c >> T; while(T--) solve(), clr(); 

  return 0;
}
