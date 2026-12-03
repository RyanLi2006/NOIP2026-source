#include<bits/stdc++.h>

using namespace std;

const int N =  5e5 + 10;

int cid, ii, T, n, q;
long long a[N], p[N], sum[N], st[25][N], st2[25][N], lg2[N];

inline long long find(int l, int r){ int k = lg2[r - l + 1];
  return max(st[k][l], st[k][r - (1 << k) + 1]);
}

inline long long find2(int l, int r){ int k = lg2[r - l + 1];
  return max(st2[k][l], st2[k][r - (1 << k) + 1]);
}

inline void solve(){ cin >> n >> q;
  for(int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i], st[0][i] = a[i] - sum[i - 1], st2[0][i] = a[i] + sum[i];
  for(int i = 1; i <= n; i++) cin >> p[i];
  for(int i = 1; i < 20; i++){
    for(int j = 1; j + (1 << i) - 1 <= n; j++) st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
    for(int j = 1; j + (1 << i) - 1 <= n; j++) st2[i][j] = max(st2[i - 1][j], st2[i - 1][j + (1 << i - 1)]);
  }
  //if(ii == 99622){
    //cout << n << ' ' << q << '\n';
    //for(int i = 1; i <= n; i++) cout << a[i] << ' '; cout << '\n';
    //for(int i = 1; i <= n; i++) cout << p[i] << ' '; cout << '\n';
  //}
  for(long long b, x, t; q--; ){
    cin >> b >> x >> t; //if(ii == 99622) cout << b << ' ' << x << ' ' << t << '\n';
    long long k = lower_bound(p + 1, p + 1 + n, x) - p, ll = k - 1, rr = k, op = p[k]; t -= p[k] - x;
    for( ; t >= 0; ){ int pl = ll, pr = rr;
      //cout << ll << ' ' << rr << ' ' << op << ' ' << t << ' ' << b << '\n';
      int l = rr, r = n, id = rr - 1; t -= p[rr] - op, op = p[rr]; if(t < 0) break;
      while(l <= r){ int mid = (l + r) >> 1;
        (find(rr, mid) <= b - sum[rr - 1] && p[mid] - op <= t ? l = mid + 1, id = mid : r = mid - 1);
      } b += (sum[id] - sum[rr - 1]), rr = id + 1; if(id >= op) t -= p[id] - op, op = p[id]; if(rr > n || !ll) break;
      if(p[rr] - op + 1 > t) break; t -= p[rr] - op + 1, op = p[rr] - 1;
      //cout << ll << ' ' << rr << ' ' << op << ' ' << t << ' ' << b << '\n';
      l = 1, r = ll, id = ll + 1; t -= op - p[ll], op = p[ll]; if(t < 0) break;
      while(l <= r){ int mid = (l + r) >> 1;
        (find2(mid, ll) <= b + sum[ll] && op - p[mid] <= t ? r = mid - 1, id = mid : l = mid + 1);
      } b += (sum[ll] - sum[id - 1]), ll = id - 1; if(id <= op) t -= op - p[id], op = p[id]; if(!ll || rr > n) break;
      if(op - p[ll] + 1 > t) break; t -= op - p[ll] + 1, op = p[ll] + 1;
      if(pl == ll && pr == rr) break;
    }
    cout << b << ' ';
  }
  cout << '\n';
}

signed main(){
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  cin >> cid >> T;
  for(int i = 1; i < N; i++) lg2[i] = log2(i);
  while(T--) solve();
  return 0;
}

/*
0 1
6 6
30 8 2 1 1 1
-6 -4 -2 0 2 4
5 1 2
5 1 3
5 1 4
4 1 1000
5 1 1000
6 1 1000

670103679 2565702435 2505159970 297543321 482127007 815725398
*/
