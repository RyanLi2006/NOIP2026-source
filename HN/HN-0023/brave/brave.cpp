#include <bits/stdc++.h>
using namespace std;
#define ALL(x) (x).begin(),(x).end()
#define rALL(x) (x).rbegin(),(x).rend()
#define srt(x) sort(ALL(x))
#define rsrt(x) sort(rALL(x))
#define rev(x) reverse(ALL(x))
#define szsz(x) (int)(x.size())
#define lb(v,x) (int)(lower_bound(ALL(v),x)-v.begin())
#define ub(v,x) (int)(upper_bound(ALL(v),x)-v.begin())
#define uni(v) v.resize(unique(ALL(v))-v.begin())
#define lowbit(x) ((x)&(-(x)))
using LL = long long;
using UI = unsigned int;
using ULL = unsigned long long;
using PII = pair<int, int>;
using DD = double;
using i128 = __int128_t;

const int MAXN = 5e5 + 3;

int n, Q;
LL a[MAXN], sa[MAXN];
LL b[MAXN];
LL ANS[MAXN];

struct Edge{
  int l, r; // l,r 是左右两边还没处理的第一个位置
  int op; // 0 要冲 l。1 要冲 r
  LL bs, x, ti;
  int id;
  LL w(){ return sa[r - 1] - sa[l] + bs; }
};
vector<Edge> eg[MAXN];
vector<int> ad[MAXN];

struct dsu{
  int fa[MAXN];
  int Getf(int x){ return fa[x] == x ? x : fa[x] = Getf(fa[x]); }
  void Merge(int i, int j){ // dsu1 0->1
    fa[Getf(i)] = Getf(j);
  }
}dsu1, dsu2;
int vis[MAXN];

LL ccc = 0;

void work(){
  cin >> n >> Q;
  vector<LL> ls;
  for(int i = 1; i <= n; i++){
    cin >> a[i];
    sa[i] = sa[i - 1] + a[i];
    ls.push_back(a[i]);
  }
  ls.push_back(0);
  srt(ls), uni(ls);
  for(int i = 0; i < szsz(ls); i++) eg[i].clear(), ad[i].clear();
  for(int i = 1; i <= n; i++) ad[lb(ls, a[i])].push_back(i);
  for(int i = 1; i <= n; i++){
    cin >> b[i];
  }
  for(int i = 1; i <= Q; i++){
    LL x, y, ti;
    cin >> x >> y >> ti;
    int p = lower_bound(b + 1, b + 1 + n, y) - b;
    Edge e = {p - 1, p, 1, x, y, ti, i};
    eg[ub(ls, e.w()) - 1].push_back(e);
  }
  for(int i = 1; i <= n; i++) dsu1.fa[i] = dsu2.fa[i] = i, vis[i] = 0;
  // set<int> st;
  // for(int i = 0; i <= n + 1; i++) st.insert(i);
  auto lim = ls.begin();
  for(int i = 0; i < szsz(ls); i++){
    // for(int j : ad[i]) st.erase(j);
    for(int j : ad[i]) vis[j] = 1;
    for(int j : ad[i]){
      if(j > 1 && vis[j - 1]) dsu1.Merge(j - 1, j), dsu2.Merge(j, j - 1);
      if(j < n && vis[j + 1]) dsu1.Merge(j, j + 1), dsu2.Merge(j + 1, j);
    }
    lim++;
    for(int j = 0; j < szsz(eg[i]); j++){ Edge e = eg[i][j];
      if(e.op){
        if(e.r > n){
          e.ti = -1;
        }else if(a[e.r] <= e.w()){
          LL w = e.w();
          // int r = *st.lower_bound(e.r);
          int r = dsu1.Getf(e.r) + 1;
          if(b[r - 1] - e.x > e.ti){
            e.r = max<int>(e.r, upper_bound(b + 1, b + 1 + n, e.x + e.ti) - b - 1 + 1);
            e.ti = -1;
          }else{
            e.ti -= b[r - 1] - e.x, e.x = b[r - 1];
            e.r = r;
          }
          // while(e.r <= n && a[e.r] <= w){
          //   e.ti -= b[e.r] - e.x, e.x = b[e.r];
          //   if(e.ti < 0) break;
          //   e.r++;
          // }
        }else{
          e.ti -= b[e.r] - e.x, e.x = b[e.r];
          e.op = 0;
        }
      }else{
        if(e.l <= 0){
          e.ti = -1;
        }else if(a[e.l] <= e.w()){
          LL w = e.w();
          // int l = *prev(st.upper_bound(e.l));
          int l = dsu2.Getf(e.l) - 1;
          if(e.x - b[l + 1] > e.ti){
            e.l = min<int>(e.l, lower_bound(b + 1, b + 1 + n, e.x - e.ti) - b - 1);
            e.ti = -1;
          }else{
            e.ti -= e.x - b[l + 1], e.x = b[l + 1];
            e.l = l;
          }
          // while(e.l > 0 && a[e.l] <= w){
          //   e.ti -= e.x - b[e.l], e.x = b[e.l];
          //   if(e.ti < 0) break;
          //   e.l--;
          // }
        }else{
          e.ti -= e.x - b[e.l], e.x = b[e.l];
          e.op = 1;
        }
      }
      if(e.ti < 0 || (a[e.l] > e.w() && a[e.r] > e.w())){
        // cout << e.id << " " << e.l << " " << e.r << " " << e.w() << "\n";
        ANS[e.id] = e.w();
      }else{
        ccc++;
        eg[(i == szsz(ls)-1 || e.w() < ls[i+1] ? i : upper_bound(lim, ls.end(), e.w()) - ls.begin() - 1)].push_back(e);
      }
    }
  }
  for(int i = 1; i <= Q; i++){
    cout << ANS[i] << " ";
  }
  cout << "\n";
}
/*
跑 1.19s
*/
int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  int cid;
  cin >> cid;
  int T = 1;
  cin >> T;
  while(T--) work();
  // cerr << ccc << "\n";
  return 0;
}