#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 6e5 + 5, M = 35, K = 4e5 + 5;

struct S{
  int a, x;
}p[N];
struct Node{
  int b, y;
  ll r;
  int id;
}z[N];
int n, q, ck1, ck2, ck3, xx[N], bb[M], l;
ll ans[K], sum[K];

bool cmp(const Node &i, const Node &j){
  return i.b < j.b;
}

ll Solve1(ll b, ll y, ll r){
  for(int i = 1; i <= n; i++){
    xx[i] = p[i].x;
  }
  int l = lower_bound(xx + 1, xx + n + 1, y) - xx;
  stack<S> st[2];
  for(int i = 1; i <= l - 1; i++){
    st[0].push({p[i].a, p[i].x});
  }
  for(int i = n; i >= l; i--){
    st[1].push({p[i].a, p[i].x});
  }
  bool v = 1, f = 0;
  while(1){
    if(st[v].empty()) break;
    S u = st[v].top();
    ll s = abs(u.x - y);
    if(r < s) break;
    if(b >= u.a){
      r -= s, b += u.a, y = u.x, st[v].pop(), f = 0;
    }
    else{
      if(f) break;
      r -= s, v = !v, y = u.x, f = 1;
    }
  }
  return b;
}

void Solve2(){
  for(int i = 0; i <= 30; i++){
    for(int j = 1; j <= n; j++){

    }
  }
}

void Solve3(){
  sort(z + 1, z + q + 1, cmp);
  stack<S> st;
  for(int i = n; i >= 1; i--){
    st.push({p[i].a, p[i].x});
    xx[i] = p[i].x;
  }
  int e = 0;
  for(int i = 1; i <= q; i++){
    ll b = z[i].b;
    while(1){
      if(st.empty()) break;
      S u = st.top();
      if(b + ans[e] >= u.a){
        st.pop(), ans[++e] = ans[e - 1] + u.a;
      }
      else{
        break;
      }
    }
    ll ti = z[i].r - (p[1].x - z[i].y);
    int en = lower_bound(xx + 1, xx + e + 1, ti) - xx;
    sum[z[i].id] = b + ans[en];
  }
  for(int i = 1; i <= q; i++){
    cout << sum[i] << ' ';
  }
  cout << '\n';
}

int b[N], y[N];
ll r[N];

void Solve(){
  ck1 = 0, ck2 = 0, ck3 = 0;
  cin >> n >> q;
  for(int i = 1; i <= n; i++){
    cin >> p[i].a;
    ck2 += (p[i].a <= 30);
  }
  for(int i = 1; i <= n; i++){
    cin >> p[i].x;
  }
  for(int i = 1; i <= q; i++){
    cin >> b[i] >> y[i] >> r[i];
    z[i] = {b[i], y[i], r[i], i};
    ck1 += (r[i] <= 1000), ck3 += (y[i] < p[1].x);
  }
  if(ck1 == q || (n <= 10000 && q <= 10000)){
    for(int i = 1; i <= q; i++){
      cout << Solve1(b[i], y[i], r[i]) << ' ';
    }
    cout << '\n';
  }
  else if(ck2 == n){
    Solve2();
  }
  else if(ck3 == q){
    Solve3();
  }
}

int main(){
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  int c, t;
  cin >> c >> t;
  while(t--){
    Solve();
  }
  return 0;
}
