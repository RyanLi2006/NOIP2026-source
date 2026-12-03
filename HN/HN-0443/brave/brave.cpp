#include<bits/stdc++.h>

using namespace std;

using ll = long long;
using pii = pair<int, int>;
using ull = unsigned long long;

const int MAXN = 2e5 + 5;
const ll INF = 1e18;

int type, n, q;
ll a[MAXN], x[MAXN];

namespace Solution1{

ll pre[MAXN];

void Solve(){
  for(int i = 1; i <= n; i++){
    pre[i] = pre[i - 1] + a[i];
  }
  int up = *max_element(a + 1, a + 1 + n);
  for(; q; q--){
    ll b, y, t;
    cin >> b >> y >> t;
    int r = lower_bound(x + 1, x + 1 + n, y) - x;
    if(r > n){
      cout << b << ' ';
      continue;
    }
    t -= x[r] - y;
    if(t < 0){
      cout << b << ' ';
      continue;
    }
    int l = r - 1, d = 1;
    while(t >= 0 && b < up){
      if(d == 1){
        if(a[r] <= b){
          b += a[r];
          r++;
          if(r > n) break;
          t -= x[r] - x[r - 1];
        }else{
          d *= -1;
          t -= x[r] - x[l];
          if(a[l] > b) break;
        }
      }else{
        if(a[l] <= b){
          b += a[l];
          l--;
          if(l <= 0) break;
          t -= x[l + 1] - x[l];
        }else{
          d *= -1;
          t -= x[r] - x[l];
          if(a[r] > b) break;
        }
      }
    }
    if(t >= 0 && b >= up){
      if(d == -1 && l >= 1){
        int p = lower_bound(x + 1, x + 1 + n, x[l] - t) - x;
        b += pre[l] - pre[p - 1];
      }else if(d == 1 && r <= n){
        int p = upper_bound(x + 1, x + 1 + n, x[r] + t) - x - 1;
        b += pre[p] - pre[r - 1];
      }
    }
    cout << b << ' ';
  }
  cout << '\n';
}

}

namespace Solution2{

ll pre[MAXN];

void Solve(){
  for(int i = 1; i <= n; i++){
    pre[i] = pre[i - 1] + a[i];
  }
  for(; q; q--){
    ll b, y, t;
    cin >> b >> y >> t;
    int r = lower_bound(x + 1, x + 1 + n, y) - x;
    if(r > n){
      cout << b << ' ';
      continue;
    }
    t -= x[r] - y;
    if(t < 0){
      cout << b << ' ';
      continue;
    }
    int l = r - 1, d = 1;
    while(t >= 0 && b < 30){
      if(d == 1){
        if(a[r] <= b){
          b += a[r];
          r++;
          if(r > n) break;
          t -= x[r] - x[r - 1];
        }else{
          d *= -1;
          t -= x[r] - x[l];
          if(a[l] > b) break;
        }
      }else{
        if(a[l] <= b){
          b += a[l];
          l--;
          if(l <= 0) break;
          t -= x[l + 1] - x[l];
        }else{
          d *= -1;
          t -= x[r] - x[l];
          if(a[r] > b) break;
        }
      }
    }
    if(t >= 0 && b >= 30){
      if(d == -1 && l >= 1){
        int p = lower_bound(x + 1, x + 1 + n, x[l] - t) - x;
        b += pre[l] - pre[p - 1];
      }else if(d == 1 && r <= n){
        int p = upper_bound(x + 1, x + 1 + n, x[r] + t) - x - 1;
        b += pre[p] - pre[r - 1];
      }
    }
    cout << b << ' ';
  }
  cout << '\n';
}

}

namespace Solution3{

ll mx[MAXN], pre[MAXN];

void Solve(){
  ll sum = 0;
  mx[0] = 0;
  for(int i = 1; i <= n; i++){
    mx[i] = max(mx[i - 1], a[i] - sum);
    sum += a[i];
    pre[i] = sum;
  }
  for(; q; q--){
    ll b, y, t;
    cin >> b >> y >> t;
    int p = lower_bound(x + 1, x + 1 + n, y) - x;
    if(p > n || t < x[p] - y){
      cout << b << ' ';
      continue;
    }
    p = upper_bound(x + 1, x + 1 + n, y + t) - x - 1;
    int k = upper_bound(mx + 1, mx + 1 + n, b) - mx - 1;
    cout << b + pre[min(p, k)] << ' ';
  }
  cout << '\n';
}

}

void Solve(){
  cin >> n >> q;
  for(int i = 1; i <= n; i++) cin >> a[i];
  for(int i = 1; i <= n; i++) cin >> x[i];
  a[0] = a[n + 1] = INF;
  if(type <= 9 || (type >= 13 && type <= 14)){
    Solution1::Solve();
  }else if(type <= 12){
    Solution2::Solve();
  }else if(type >= 15 && type <= 17){
    Solution3::Solve();
  }
}

int main(){
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int T; for(cin >> type >> T; T; Solve(), T--);
  return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/