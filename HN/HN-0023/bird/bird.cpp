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
#define lowbit(x) ((x)&(-(x)))
using LL = long long;
using UI = unsigned int;
using ULL = unsigned long long;
using PII = pair<int, int>;
using DD = double;
using i128 = __int128_t;

const int mod = 1e9 + 7;
inline UI down(UI x){ return x >= mod ? x - mod : x; }
struct vtype{
  UI x;
  vtype() : x(0) {}
  vtype(UI xxx) : x(xxx) {}
  friend istream& operator>>(istream& in, vtype& a){ return in >> a.x; }
  friend ostream& operator<<(ostream& out, vtype a){ return out << a.x; }
  friend vtype operator+(vtype a, vtype b){ return down(a.x + b.x); }
  friend vtype operator-(vtype a, vtype b){ return down(a.x + mod - b.x); }
  friend vtype operator*(vtype a, vtype b){ return 1ULL * a.x * b.x % mod; }
  friend vtype operator^(vtype a, LL b){
    vtype ret = 1;
    while(b > 0){
      if(b & 1) ret = ret * a;
      a = a * a, b >>= 1;
    }
    return ret;
  }
  friend vtype operator~(vtype a){ return a ^ (mod - 2); }
  friend vtype operator-(vtype a){ return down(mod - a.x); }
  friend vtype operator/(vtype a, vtype b){ return a * (~b); }
  friend vtype& operator+=(vtype& a, vtype b){ return a = a + b; }
  friend vtype& operator-=(vtype& a, vtype b){ return a = a - b; }
};

int n;
vtype P;
int a[5003];
vtype dp[5003][5003];

int vis[5003], b[5003], du[5003];
int d[5003];
vtype ANS = 0;
vector<int> eg[5003];
vector<int> tmp;
void dfs2(int x){
  if(d[x]) return;
  d[x] = 1;
  tmp.push_back(x);
  for(int nxt : eg[x]) dfs2(nxt);
}

void dfs(int x){
  if(x == n + 1){
    // for(int i = 1; i <= n; i++) du[i] = 0, d[i] = 0, eg[i].clear();
    // for(int i = 1; i <= n; i++){
    //   eg[b[i]].push_back(i);
    //   du[b[i]]++;
    // }
    // vector<int> stk;
    // for(int i = 1; i <= n; i++){
    //   if(!du[i]) stk.push_back(i);
    // }
    // while(!stk.empty()){
    //   int i = stk.back(); stk.pop_back();
    //   du[b[i]]--;
    //   if(!du[b[i]]) stk.push_back(b[i]);
    // }
    // for(int i = 1; i <= n; i++){
    //   if(du[i] && b[i] == i){
    //     tmp.clear();
    //     dfs2(i);
    //   }
    // }
    //     for(int j : tmp){
    //       for(int h : tmp){
    //         if(j < h && b[h] <= j && b[j] >= h) return;
    //       }
    //       // for(int h = min(b[j], j); h <= max(b[j], j); h++){
    //         // if(!d[h]) return;
    //       // }
    //     }
    for(int i = 1; i <= n; i++) d[i] = 0;
    for(int i = 1; i <= n; i++){
      if(b[i] == i) d[i] = 1;
    }
    while(1){
      int c = 0;
      for(int i = 1; i <= n; i++) if(!d[i]){
        if(b[i] > i){
          bool ooo = 1;
          for(int h = i + 1; h <= b[i]; h++){
            if(!d[h]) ooo = 0;
          }
          if(ooo) c++, d[i] = 1;
        }else{
          bool ooo = 1;
          for(int h = b[i]; h < i; h++){
            if(!d[h]) ooo = 0;
          }
          if(ooo) c++, d[i] = 1;
        }
      }
      if(!c) break;
    }
    for(int i = 1; i <= n ; i++) if(!d[i]){
      if(a[i] != b[i]) return;
    }
    vtype xx = 1;
    for(int i = 1; i <= n; i++) xx = xx * (P^(b[i]));
    ANS += xx;
    // cout << xx << "\n";
    // for(int i = 1; i <= n; i++) cout << b[i] << " ";
    // cout << "\n";
    return;
  }
  for(int i = 0; i <= n; i++){
    // if(!vis[i]){
      b[x] = i;
      // vis[i] = 1;
      dfs(x + 1);
      // vis[i] = 0;
    // }
  }
}

void work(){
  cin >> n >> P;
  for(int i = 1; i <= n; i++){
    cin >> a[i];
  }
  ANS = 0;
  dfs(1);
  cout << ANS << "\n";
  return;
  for(int i = 0; i <= n; i++){
    for(int j = 0; 1 + j + i <= n; j++){
      
    }
  }
  for(int s = 0; s < 1 << n; s++){
    vector<int> op(n + 3), la(n+3), nx(n+3);
    for(int i = 1; i <= n; i++) op[i] = (s >> (i-1)) & 1;
    la[1] = 0;
    for(int i = 2; i <= n; i++) la[i] = !op[i - 1] ? i - 1 : la[i - 1];
    nx[n] = n + 1;
    for(int i = n - 1; i >= 1; i--) nx[i] = !op[i + 1] ? i + 1 : nx[i + 1];
    bool ooo = 1;
    for(int i = 1; i <= n; i++){
      if(!op[i]){
        if(a[i] == i) ooo = 0;
      }
    }
    for(int i = 1; i < n; i++){
      if(!op[i] && op[i + 1] && a[i] > 0){
        if(a[i] > i && a[i] < nx[i]) ooo = 0;
      }
      if(op[i] && !op[i + 1] && a[i + 1] > 0){
        if(a[i + 1] < i + 1 && a[i + 1] > la[i + 1]) ooo = 0;
      }
    }
    if(!ooo) continue;

  }
}

int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  int T = 1;
  int cid;
  cin >> cid >> T;
  while(T--) work();
  return 0;
}
/*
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
#define lowbit(x) ((x)&(-(x)))
using LL = long long;
using UI = unsigned int;
using ULL = unsigned long long;
using PII = pair<int, int>;
using DD = double;
using i128 = __int128_t;

const int mod = 1e9 + 7;
inline UI down(UI x){ return x >= mod ? x - mod : x; }
struct vtype{
  UI x;
  vtype() : x(0) {}
  vtype(UI xxx) : x(xxx) {}
  friend istream& operator>>(istream& in, vtype& a){ return in >> a.x; }
  friend ostream& operator<<(ostream& out, vtype a){ return out << a.x; }
  friend vtype operator+(vtype a, vtype b){ return down(a.x + b.x); }
  friend vtype operator-(vtype a, vtype b){ return down(a.x + mod - b.x); }
  friend vtype operator*(vtype a, vtype b){ return 1ULL * a.x * b.x % mod; }
  friend vtype operator^(vtype a, LL b){
    vtype ret = 1;
    while(b > 0){
      if(b & 1) ret = ret * a;
      a = a * a, b >>= 1;
    }
    return ret;
  }
  friend vtype operator~(vtype a){ return a ^ (mod - 2); }
  friend vtype operator-(vtype a){ return down(mod - a.x); }
  friend vtype operator/(vtype a, vtype b){ return a * (~b); }
  friend vtype& operator+=(vtype& a, vtype b){ return a = a + b; }
  friend vtype& operator-=(vtype& a, vtype b){ return a = a - b; }
};

int n;
vtype P;
int a[5003];
vtype dp[5003][5003];

int vis[5003], b[5003], du[5003];
int d[5003];
vtype ANS = 0;
vector<int> eg[5003];
vector<int> tmp;
void dfs2(int x){
  if(d[x]) return;
  d[x] = 1;
  tmp.push_back(x);
  for(int nxt : eg[x]) dfs2(nxt);
}
int cc[5003];

void dfs(int x){
  if(x == n + 1){
    for(int i = 1; i <= n; i++) du[i] = 0, d[i] = 0, eg[i].clear();
    for(int i = 1; i <= n; i++){
      eg[b[i]].push_back(i);
    }
    tmp.clear();
    for(int i = 1; i <= n; i++){
      if(b[i] == i){
        // tmp.clear();
        dfs2(i);
      }
    }
        for(int j : tmp){
          // cout << j << "^^\n";
          for(int h : tmp){
            if(j < h && b[h] <= j && b[j] >= h) return;
          }
          // for(int h = min(b[j], j); h <= max(b[j], j); h++){
            // if(!d[h]) return;
          // }
        }
    for(int i = 1; i <= n ; i++) if(!d[i]){
      if(a[i] != b[i]) return;
    }

    vtype xx = 1;
    int sum = 0;
    for(int i = 1; i <= n; i++) xx = xx * (P^(b[i])), sum += b[i];
    ANS += xx;
    // cout << xx << "\n";
    cc[sum]++;
    for(int i = 1; i <= n; i++) cout << b[i] << " ";
    cout << "\n";
    return;
  }
  for(int i = 0; i <= n; i++){
    // if(!vis[i]){
      b[x] = i;
      // vis[i] = 1;
      dfs(x + 1);
      // vis[i] = 0;
    // }
  }
}

void work(){
  // cin >> n >> P;
  P = 1;
  // for(n = 0; n <= 16; n++){
    { n = 5;
    for(int i = 1; i <= n; i++){
      // cin >> a[i];
      a[i] = i;
    }
    ANS = 0;
    for(int i = 0; i <= n * n; i++) cc[i] = 0;
    dfs(1);
    cout << "{";
    for(int i = 0; i <= n * n; i++){
      cout << cc[i];
      if(i < n * n) cout << ",";
    }
    cout << "},\n";
  }
  // exit(0);
  return;
  for(int i = 0; i <= n; i++){
    for(int j = 0; 1 + j + i <= n; j++){
      
    }
  }
  for(int s = 0; s < 1 << n; s++){
    vector<int> op(n + 3), la(n+3), nx(n+3);
    for(int i = 1; i <= n; i++) op[i] = (s >> (i-1)) & 1;
    la[1] = 0;
    for(int i = 2; i <= n; i++) la[i] = !op[i - 1] ? i - 1 : la[i - 1];
    nx[n] = n + 1;
    for(int i = n - 1; i >= 1; i--) nx[i] = !op[i + 1] ? i + 1 : nx[i + 1];
    bool ooo = 1;
    for(int i = 1; i <= n; i++){
      if(!op[i]){
        if(a[i] == i) ooo = 0;
      }
    }
    for(int i = 1; i < n; i++){
      if(!op[i] && op[i + 1] && a[i] > 0){
        if(a[i] > i && a[i] < nx[i]) ooo = 0;
      }
      if(op[i] && !op[i + 1] && a[i + 1] > 0){
        if(a[i + 1] < i + 1 && a[i + 1] > la[i + 1]) ooo = 0;
      }
    }
    if(!ooo) continue;

  }
}

int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  // freopen("test.in", "r", stdin);
  // freopen("test.out", "w", stdout);
  int T = 1;
  int cid;
  // cin >> cid >> T;
  cid = 0, T = 1;
  while(T--) work();
  return 0;
}
*/