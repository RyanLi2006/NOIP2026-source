#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5, M = 1e2;
const long long inf = 3e9 + 5;
using ll = long long;

ll c, t, n, q;

struct node1{
  ll h, w;
}st2[N][M], st[M], st1[N];

ll l2[N], sum[N], r2[N], l1 = 1, r1 = 0;

struct node2{
  ll h, x;
}a[N];

struct node3{
  ll w, x, t;
}b[N];

struct node4{
  ll u, r, e;
};

bool cmp1(const node2 &a, const node2 &b){
  return a.x < b.x;
}

bool cmp2(const node3 &a, const node3 &b){
  return a.x < b.x;
}

void init(){
  for(int i = 1; i <= n; i++){
    r2[i] = 0;
    l2[i] = 1;
    sum[i] = 0;
  }
  l1 = 1, r1 = 0;
}

node4 ql(ll u, ll r, ll e, ll i){
  return {0, 0, 0};
}

node4 qr(ll u, ll r, ll e, ll i){
  return {0, 0, 0};
}

void solve1(){
  cin >> n >> q;
  init();
  for(int i = 1; i <= n; i++){
    cin >> a[i].h;
  }
  for(int i = 1; i <= n; i++){
    cin >> a[i].x;
  }
  sort(a + 1, a + n + 1, cmp1);
  for(int i = n; i >= 1; i--){
    if(i != n){
      for(int j = 1; j <= r2[i + 1]; j++){
        st2[i][j] = st2[i + 1][j];
      }
      sum[i] = sum[i + 1], l2[i] = 1, r2[i] = r2[i + 1];
    }
    while(l2[i] <= r2[i] && sum[i] - st2[i][l2[i]].w >= inf){
      sum[i] -= st2[i][l2[i]].w;
      l2[i]++;
    }
    ll h = a[i].h, w = a[i].h;
    while(l2[i] <= r2[i] && h + w >= st2[i][r2[i]].h && r2[i] > 0){
      w += st2[i][r2[i]].w;
      r2[i]--;
    }
    sum[i] += a[i].h;
    r2[i]++, st2[i][r2[i]] = {h, w};
    for(int j = 1; j <= r2[i] - l2[i] + 1; j++){
      st[j] = st2[i][j + l2[i] - 1];
    }
    for(int j = 1; j <= r2[i] - l2[i] + 1; j++){
      st2[i][j] = st[j];
    }
    ll o = r2[i] - l2[i] + 1;
    l2[i] = 1, r2[i] = o;
  }
  /*
  for(int i = n; i >= 1; i--){
    for(int j = r2[i]; j >= l2[i]; j--){
      cout << st2[i][j].h << ' ' << st2[i][j].w << ' ';
    }
    cout << '\n';
  }
  */
  for(int i = 1; i <= q; i++){
    cin >> b[i].w >> b[i].x >> b[i].t;
  }
  sort(b + 1, b + q + 1, cmp2);
  for(int i = 1, j = 1; i <= n && j <= q; i++){
    if(a[i].x < b[j].x){
      ll h = a[i].h, w = a[i].h;
      while(l1 <= r1 && h + w >= st1[r1].h && r1 > 0){
        w += st1[r1].w;
        r1--;
      }
      r1++, st1[r1] = {h, w};
      for(int jj = 1; jj <= r1 - l1 + 1; jj++){
        st1[jj] = st1[jj + l1 - 1];
      }
      for(int jj = 1; jj <= r1 - l1 + 1; jj++){
        st1[jj] = st[jj];
      }
      ll o = r1 - l1 + 1;
      l1 = 1, r1 = o;
    }else{
      for(int u = b[j].x, r = 0, e = 1; r <= b[j].t;){
        node4 k;
        if(!e){
          k = ql(u, r, e, i);
        }else{
          k = qr(u, r, e, i);
        }
      }
    }
  }
  return;
}

void solve(){
  cin >> n >> q;
  for(int i = 1; i <= n; i++){
    cin >> a[i].h;
  }
  for(int i = 1; i <= n; i++){
    cin >> a[i].x;
  }
  for(int i = 1; i <= q; i++){
    cin >> b[i].w >> b[i].x >> b[i].t;
    cout << b[i].w << '\n';
  }
}

int main(){
  ios::sync_with_stdio(0),cin.tie(0);
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin >> c >> t;
  while(t--){
    solve();
  }
  return 0;
}
