#include <bits/stdc++.h>
using namespace std;

void File(){
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
}

using ll = long long; 
const int kN = 5e5 + 7;
const ll INF = 1e18;
int n, Q, rt;
ll a[kN], x[kN], s[kN];
namespace subc{
  struct SGT{
    int tot = 0;
    struct node{
      ll mx, sum;
      int ls, rs;
    }tree[kN << 1];
    void pushup(int x){
      tree[x].mx = max(tree[tree[x].ls].mx, tree[tree[x].rs].mx);
      tree[x].sum = tree[tree[x].ls].sum + tree[tree[x].rs].sum;
      return ;
    }
    void build(int &x, int l, int r){
      if(!x) x = ++tot;
      if(l == r){
        tree[x].sum = a[l];
        tree[x].mx = a[l] - s[l - 1];
        return ;
      }
      int mid = l + r >> 1;
      build(tree[x].ls, l, mid);
      build(tree[x].rs, mid + 1, r);
      pushup(x);
      return ;
    }
    ll Qmax(int x, int l, int r, int L, int R){
      if(L > R) return -INF;
      if(L <= l && r <= R) return tree[x].mx;
      int mid = l + r >> 1; ll ans = -INF;
      if(L <= mid) ans = max(ans, Qmax(tree[x].ls, l, mid, L, R));
      if(mid < R) ans = max(ans, Qmax(tree[x].rs, mid + 1, r, L, R));
      return ans;
    }
    ll Qsum(int x, int l, int r, int L, int R){
      if(L > R) return 0ll;
      if(L <= l && r <= R) return tree[x].sum;
      int mid = l + r >> 1; ll ans = 0;
      if(L <= mid) ans += Qsum(tree[x].ls, l, mid, L, R);
      if(mid < R) ans += Qsum(tree[x].rs, mid + 1, r, L, R);
      return ans;
    }
  }sgt;
  void main(){
    cin >> n >> Q;
    rt = sgt.tot = 0;
    for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    sgt.build(rt, 1, n);
    for(int i = 1; i <= Q; i++){
      ll b, y, tim; cin >> b >> y >> tim;
      if(b < a[1]){
        cout << b << ' ';
        continue;
      }
      int l = 1, r = n, mid, pos = n + 1;
      while(l <= r){
        mid = l + r >> 1;
        if(sgt.Qmax(rt, 1, n, 1, mid) > b){
          r = mid - 1, pos = mid;
        }
        else l = mid + 1;
      }
      pos--;
      if(x[pos] > tim + y){
        l = 1, r = pos, mid;
        pos = 0;
        while(l <= r){
          mid = l + r >> 1;
          if(y + tim >= x[mid]) pos = mid, l = mid + 1;
          else r = mid - 1;
        }
      }
      cout << b + sgt.Qsum(rt, 1, n, 1, pos) << ' ';
    }
    cout << '\n';
    return ;
  }
}
namespace suba{
  map<int, int> ma, vis;
  vector<int> p;
  void main(){
    cin >> n >> Q;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++) cin >> x[i], ma[x[i]] = a[i];
    for(int i = 1; i <= Q; i++){
      ll b, y, r; cin >> b >> y >> r;
      int op = 0; bool fg = 1;
      while(r){
        bool nfg = 1;
        if(!op){ // 朝右走
          ++y;
          if(y > x[n]) break;
          if(ma[y]){
            if(!vis[y] && b < ma[y]) op ^= 1, nfg = 0;
            else if(!vis[y]){
              b += ma[y];
              vis[y] = 1;
              p.push_back(y);
            }                 
          }
        }
        else{
          --y;
          if(y < x[1]) break;
          if(ma[y]){
            if(!vis[y] && b < ma[y]) op ^= 1, nfg = 0;
            else if(!vis[y]){
              b += ma[y];
              vis[y] = 1;
              p.push_back(y);
            }            
          }
        }
        if(!fg && !nfg) break;
        if((int)p.size() == n) break;
        fg = nfg;
        r--;
      }
      cout << b << ' ';
      for(int i : p) vis[i] = 0;
      p.clear();
      vis.clear();
    }
    cout << '\n';
    ma.clear();
  }
};
namespace sub{
  ll st[kN][21], st2[kN][21];
  int Log2[kN];
  int Qmax(int l, int r){
    int k = Log2[r - l + 1];
    return max(st[l][k], st[r - (1 << k) + 1][k]);
  }
  int Qmin(int l, int r){
    int k = Log2[r - l + 1];
    return min(st2[l][k], st2[r - (1 << k) + 1][k]);
  }
  void main(){
    cin >> n >> Q;
    for(int i = 2; i <= n; i++) Log2[i] = Log2[i >> 1] + 1;
    for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    for(int i = 1; i <= n; i++) st[i][0] = st[i][1] = a[i];
    for(int j = 1; j <= 20; j++){
      for(int i = 1; i + (1 << j) - 1 <= n; i++){
        st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
        st2[i][j] = min(st2[i][j - 1], st2[i + (1 << (j - 1))][j - 1]);
      }
    }
    for(int _ = 1; _ <= Q; _++){
      ll b, y, tim; cin >> b >> y >> tim;
      if(y > x[n]){
        cout << b << '\n';
        continue;
      }
      int t0 = upper_bound(x + 1, x + n + 1, y) - (x + 1);
      int t1 = upper_bound(x + 1, x + n + 1, y) - x;
      int L = t1, R = t0;
      while(tim){
        int l = t1, r = n, mid, pos = 0;
        while(l <= r){
          mid = l + r >> 1;
          // if(x[mid])
        }
      }
    }
    return ;
  }
}
void solve(int cid){
  if((cid >= 1 && cid <= 2) || (cid >= 4 && cid <= 6)){
    suba::main();
    return ;
  }
  // if(cid >= 15 && cid <= 17){
    subc::main();
    // return ;
  // }
  // sub::main();
  return ;
}
signed main(){
  File();
  ios::sync_with_stdio(0), cin.tie(0);
  int cid, T; cin >> cid >> T;
  while(T--) solve(cid);
  return 0;
}