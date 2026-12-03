#include<bits/stdc++.h>

using namespace std;

const int MAX = 5e5 + 5;

long long a[MAX], X[MAX];

int c, t, n, q, y;
long long b, tim;

namespace WK1{
  int lf, rt;
  long long nx[MAX], pr[MAX];
  void work(){
    cin >> b >> y >> tim;
    lf = rt = lower_bound(X + 1, X + 1 + n, y) - X;
    --lf;
    if(rt == n + 1){
      cout << b << ' ';
      return;
    }
    tim -= X[rt] - y;
    bool ok = 1, uok = 1;
    while(tim >= 0){
      if((10 <= c && c <= 12) && b >= 30){
        int x;
        if(ok){
          x = upper_bound(X + 1, X + 1 + n, X[rt] + tim) - X - 1;
          b += nx[x] - nx[rt - 1];
        }else{
          x = lower_bound(X + 1, X + 1 + n, X[lf] - tim) - X;
          b += nx[lf] - nx[x - 1];
        }
        break;
      }
      if(ok){
        if(rt > n){break;}
        if(a[rt] <= b){
          uok = 1;
          b += a[rt];
          ++rt;
          if(rt > n){break;}
          tim -= X[rt] - X[rt - 1];
        }else{
          if(uok == 0){break;}
          ok = 0, uok = 0;
          tim -= X[rt] - X[lf];
        }
      }else{
        if(lf <= 0){break;}
        if(a[lf] <= b){
          uok = 1;
          b += a[lf];
          --lf;
          if(lf <= 0){break;}
          tim -= X[lf + 1] - X[lf];
        }else{
          if(uok == 0){break;}
          ok = 1, uok = 0;
          tim -= X[rt] - X[lf];
        }
      }
    }

    cout << b << ' ';
  }
  

  void solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++){
      cin >> a[i];
    }
    for(int i = 1; i <= n; i++){
      nx[i] = nx[i  -1] + a[i];
    }
    for(int i = n; i >= 1; i--){
      pr[i] = pr[i + 1] + a[i];
    }
    nx[n + 1] = nx[n], pr[0] = pr[1];
    for(int i = 1; i <= n; i++){
      cin >> X[i];
    }
    while(q--){
      work();
    }
    cout << '\n';

    for(int i = 0; i <= n + 1; i++) nx[i] = pr[i] = 0;
  }

  int main(){
    while(t--){
      solve();
    }
    return 0;
  }
}

namespace WK2{
  const int MAX = 5e5 + 5;
  struct Qes{
    long long b, y, r, i;
  }qes[MAX], uq[MAX];
  long long as[MAX];
  vector<int> h[MAX];
  long long uh = 0;
  void solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++){
      cin >> a[i];
    }
    for(int i = 1; i <= n; i++){
      cin >> X[i];
    }
    for(int i = 1; i <= q; i++){

      cin >> qes[i].b >> qes[i].y >> qes[i].r;
      // cout << qes[i].b << ' ' << qes[i].y << ' ' << qes[i].r << '\n';
      qes[i].i = i;
      h[upper_bound(X + 1, X + 1 + n, qes[i].y + qes[i].r) - X].emplace_back(i);
      uq[i] = qes[i];
    }

    sort(qes + 1, qes + 1 + q, [](Qes x, Qes y){return x.b < y.b;});
    uh = 0;
    for(int i = 1, lf = 1; i <= n + 1; i++){
      while(lf <= q && qes[lf].b + uh < a[i]){
        if(!as[qes[lf].i]) as[qes[lf].i] = qes[lf].b + uh;
        ++lf;
      }
      for(int j : h[i]){
        if(!as[j]) as[j] = uq[j].b + uh;
      }
      uh += a[i];
    }
    for(int i = 1; i <= q; i++) cout << as[i] << ' ';
    cout << '\n';
    for(int i = 1; i <= q; i++) as[i] = 0;
    for(int i = 1; i <= n + 1; i++) h[i].clear();
  }
  int main(){
    while(t--){
      solve();
    }
    return 0;
  }
}

int main(){
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(false), cin.tie(0);
  cin >> c >> t;
  if(c <= 14){
    WK1::main();
  }else if(15 <= c && c <= 17){
    WK2::main();
  }else{
    WK1::main();
  }
  return 0;
}
