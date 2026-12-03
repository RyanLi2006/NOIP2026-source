#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
#define fi first
#define se second
#define mkpir make_pair
#define pir <int, int>
#define il inline
using namespace std;

const int N = 5e5 + 10, M = 5e5 + 10, B = 30;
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

int n;
ll a[N], s[N], pos[N], lst[N][B + 1], nxt[N][B + 1]; 

void solve(){
  int Q; cin >> n >> Q;
  for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i]; 
  for(int i = 1; i <= n; i++) cin >> pos[i]; 
  for(int j = 0; j <= B; j++){
    int pi = (1 << j); 
    for(int i = 1; i <= n; i++){
      if(a[i] >= pi) lst[i][j] = i;
      else lst[i][j] = lst[i - 1][j]; 
    } nxt[n + 1][j] = n + 1;
    for(int i = n; i > 0; i--){
      if(a[i] >= pi) nxt[i][j] = i;
      else nxt[i][j] = nxt[i + 1][j]; 
    }
  } pos[0] = -1e9 - 1; pos[n + 1] = 1e9 + 1;
  while(Q--){
    ll x, p, t; cin >> x >> p >> t;
    int r = upper_bound(pos + 1, pos + n + 1, p) - pos, l = r - 1;
    if(r > n || pos[r] - p > t){cout << x << " "; continue;}
    t -= pos[r] - p; int rs = 0, stp = 0;  
    while(1){
      int _r = r; stp = 0; 
      if(r == n + 1){stp = 3; break; } 
      while(1){
        int br = nxt[_r][rs];
        if(br != _r){
          if(pos[br - 1] - pos[_r] > t){
            int gg = upper_bound(pos + 1, pos + n + 1, pos[_r] + t) - pos - 1;
            debug(gg, pos[_r] + t); 
            x += s[gg] - s[_r - 1]; stp = 3; break; 
          } x += s[br - 1] - s[_r - 1]; t -= pos[br - 1] - pos[_r]; _r = br; 
          if(br == n + 1 || pos[br] - pos[br - 1] > t){stp = 3; break;} t -= pos[br] - pos[br - 1]; 
        }
        if(x >= a[br]){
          _r = br + 1, x += a[br];
          while(rs < B && x >= (1 << rs + 1)) rs++;  
          if(br == n){stp = 3; break; }
          if(pos[br + 1] - pos[br] > t) break; 
          t -= pos[br + 1] - pos[br]; 
        }
        else{
          if(_r == r) stp |= 1; 
          break; 
        }
      } if(stp == 3) break; r = _r; 
      
      if(l == 0) break;
      if(t < pos[r] - pos[l]){stp = 3; break; } t -= pos[r] - pos[l]; 
      int _l = l; 
      while(1){
        if(l == 0){stp = 3; break; }
        int bl = lst[_l][rs];
        if(bl != _l){
          if(pos[_l] - pos[bl + 1] > t){
            int gg = upper_bound(pos + 1, pos + n + 1, pos[_l] - t - 1) - pos;
            x += s[_l] - s[gg - 1]; stp = 3; break; 
          } x += s[_l] - s[bl]; t -= pos[_l] - pos[bl + 1]; _l = bl; 
          if(bl == 0 || pos[bl + 1] - pos[bl] > t){stp = 3; break;} t -= pos[bl + 1] - pos[bl]; 
        }
        if(x >= a[bl]){
          _l = bl - 1, x += a[bl];
          while(rs < B && x >= (1 << rs + 1)) rs++; 
          if(bl == 1 || pos[bl] - pos[bl - 1] > t){stp = 3; break;}
          t -= pos[bl] - pos[bl - 1];
        } else{
          if(_l == l) stp |= 2; 
          break; 
        }
      } if(stp == 3) break; l = _l; 
      if(r == n + 1) break; 
      if(t < pos[r] - pos[l]) break; t -= pos[r] - pos[l]; 
    } cout << x << " "; 
  } cout << "\n"; 
}
void clr(){
  for(int i = 0; i <= n + 1; i++) for(int j = 0; j <= B; j++) lst[i][j] = nxt[i][j] = 0; 
}

signed main(){
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout); 
  ios::sync_with_stdio(0); 
  cin.tie(0); cout.tie(0);
  int c, T; cin >> c >> T; while(T--) solve(), clr(); 

  return 0;
}
/*

0 1
6 1
2 8 1 1 1 1
-6 -4 -2 0 2 4
1 -1 4
*/
