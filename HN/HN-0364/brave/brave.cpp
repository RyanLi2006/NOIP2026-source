#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 5e5 + 12, LG = 21;

int c, n, q, Arr[N], L[N][LG], R[N][LG], Sum[N], p[N], Tc;

void solve(){ cin >> n >> q; ++ Tc;
  for(int i = 1; i <= n; i ++){
    cin >> Arr[i]; L[i][0] = R[i][0] = Arr[i];
    Sum[i] = Sum[i - 1] + Arr[i];
  }
  for(int j = 1; j < LG; j ++){
    for(int i = 1; i + (1 << j) - 1 <= n; i ++){
      if(R[i][j - 1] + Sum[i + (1 << j - 1) - 1] - Sum[i - 1] >= R[i + (1 << j - 1)][j - 1]) R[i][j] = R[i][j - 1];
      else R[i][j] = R[i + (1 << j - 1)][j - 1] - Sum[i + (1 << j - 1) - 1] + Sum[i - 1];
    }
    for(int i = n; i - (1 << j) + 1 >= 1; i --){
      if(L[i][j - 1] + Sum[i] - Sum[i - (1 << j - 1)] >= L[i - (1 << j - 1)][j - 1]) L[i][j] = L[i][j - 1];
      else L[i][j] = L[i - (1 << j - 1)][j - 1] - Sum[i] + Sum[i - (1 << j - 1)];
    }
  }
  for(int i = 1; i <= n; i ++) cin >> p[i];
  while(q --){ int b, y, r; cin >> b >> y >> r;
    if(y > p[n]){
      cout << b << ' '; continue;
    }
    int tmpb = b, tmpy = y, tmpr = r;
    int pos = upper_bound(p + 1, p + n + 1, y) - p; r -= p[pos] - y;
    if(r == 0){
      if(b >= Arr[pos]) b += Arr[pos];
    }
    int opt = 1, Lp = pos - 1, Rp = pos;
    Arr[0] = Arr[n + 1] = 0;
    while(r > 0 && pos > 0 && pos <= n){
      if(b < Arr[Lp] && b < Arr[Rp]) break;
      // cerr << opt << ' ' << pos << ' ' << b << ' ' << r << '\n';
      if(opt == 1){
        if(b < R[pos][0]){
          r -= p[pos] - p[Lp]; pos = Lp; opt ^= 1;
          if(r == 0 && b >= Arr[pos]) b += Arr[pos];
          continue;
        }
        for(int i = LG - 1; i >= 0; i --){
          if(pos + (1 << i) - 1 <= n && b >= R[pos][i] && r >= p[pos + (1 << i) - 1] - p[pos]){
            b += Sum[pos + (1 << i) - 1] - Sum[pos - 1];
            // cerr << r << ' ';
            Rp = pos + (1 << i); r -= p[pos + (1 << i) - 1] - p[pos]; pos = Rp - 1;
            // cerr << pos << ' ' << r << '\n';
            if(r < p[pos + 1] - p[pos] || pos == n){
              r = -1; break;
            }else r -= p[pos + 1] - p[pos], ++ pos;
          }
        }
        // cerr << pos << '\n';
        if(r == 0 && b >= Arr[pos]) b += Arr[pos];
        opt ^= 1;
      }else{
        if(b < L[pos][0]){
          r -= p[Rp] - p[pos]; pos = Rp; opt ^= 1;
          if(r == 0 && b >= Arr[pos]) b += Arr[pos];
          continue;
        }
        for(int i = LG - 1; i >= 0; i --){
          if(pos - (1 << i) + 1 >= 1 && b >= L[pos][i] && r >= p[pos] - p[pos - (1 << i) + 1]){
            b += Sum[pos] - Sum[pos - (1 << i)];
            Lp = pos - (1 << i); r -= p[pos] - p[pos - (1 << i) + 1]; pos = Lp + 1;
            if(r < p[pos] - p[pos - 1] || pos == 1){
              r = -1; break;
            }else r -= p[pos] - p[pos - 1], -- pos;
          }
        }
        if(r == 0 && b >= Arr[pos]) b += Arr[pos];
        opt ^= 1;
      }
    }
    cout << b << ' ';
  }
  cout << '\n';
  for(int i = 1; i <= n; i ++){ Arr[i] = p[i] = Sum[i] = 0;
    for(int j = 0; j < LG; j ++) L[i][j] = R[i][j] = 0;
  }
}

signed main(){
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);

  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  int T = 1; cin >> c >> T;
  while(T --) solve();
}