#include<bits/stdc++.h>

using namespace std;

using LL = long long;

const int N = 5e5 + 5;

LL r, sum[N], b;
int x[N], y, id, a[N], dir, n, lll, rrr, now, cnt, q, opt, T, f[20][N], log_2[N], l_, r_, mid;

int Max(int l, int r){
  int k = log_2[r - l + 1];
  return max(f[k][l], f[k][r - (1 << k) + 1]);
}

void Work(){
  int id = lower_bound(x + 1, x + n + 1, y) - x;
  if(id == n + 1){
    cout << b << ' ';
    return ;
  }
  dir = 0;
  if(x[id] - y <= r){
    r -= (x[id] - y);
    y = id;
    if(a[id] <= b){
      b += a[id];
      lll = id, rrr = id;
    }
    else{
      dir = 1;
      if(id == 1 || x[id] - x[id - 1] > r){
        cout << b << ' ';
        return ;
      }
      r -= (x[id] - x[id - 1]);
      if(a[id - 1] <= b){
        b += a[id - 1];
        lll = id - 1, rrr = id - 1;
      }
      else{
        cout << b << ' ';
        return ;
      }
    }
  }
  else{
    cout << b << ' ';
    return ;
  }
  now = lll;
  cnt = 0;
  while(1){
    //cout << "!!! :" << lll << ' ' << rrr <<' ' << r <<' ' << now << '\n';
    if(dir == 0){
      if(rrr == n || abs(x[rrr + 1] - x[now]) > r){
        cout << b << ' ';
        return ;
      }
      l_ = rrr, r_ = n;
      while(l_ < r_){
        mid = (l_ + r_ + 1) >> 1;
        if(Max(rrr + 1, mid) <= b && abs(x[mid] - x[now]) <= r)l_ = mid;
        else r_ = mid - 1;
      }
      //cout << "!!! " << rrr + 1 << ' ' << l_ << ' ' << Max(rrr + 1, l_) << '\n';
      if(l_ == rrr){
        dir ^= 1;
        r -= abs(x[now] - x[l_ + 1]);
        now = l_ + 1;
        cnt++;
      }
      else{
        b += sum[l_] - sum[rrr];
        r -= abs(x[now] - x[l_ + 1]);
        now = l_ + 1;
        rrr = l_;
        cnt = 0;
      }
    }
    else{
      if(lll == 1 || abs(x[lll - 1] - x[now]) > r){
        cout << b << ' ';
        return ;
      }
      l_ = 1, r_ = lll;
      while(l_ < r_){
        mid = (l_ + r_) >> 1;
        if(Max(mid, lll - 1) <= b && abs(x[mid] - x[now]) <= r)r_ = mid;
        else l_ = mid + 1;
      }
      if(l_ == lll){
        dir ^= 1;
        r -= abs(x[l_ - 1] - x[now]);
        now = l_ - 1;
        cnt++;
      }
      else{
        b += sum[lll - 1] - sum[l_ - 1];
        r -= abs(x[l_ - 1] - x[now]);
        lll = l_;
        now = l_ - 1;
        cnt = 0;
      }
    }
    if(cnt == 2){
      cout << b << ' ';
      return ;
    }
  }
}

void Solve(){
  cin >> n >> q;
  for(int i = 1; i <= n; i++){
    cin >> a[i];
    f[0][i] = a[i];
    sum[i] = sum[i - 1] + a[i];
  }
  for(int i = 1; i < 20; i++){
    for(int j = 1; j + (1 << i) - 1 <= n; j++){
      f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << (i - 1))]);
      //cout << j << ' ' << j + (1 << i) - 1 << ": " << f[i][j] << '\n';
    }
  }
  for(int i = 2; i <= n; i++){
    log_2[i] = log_2[i / 2] + 1;
  }
  for(int i = 1; i <= n; i++){
    cin >> x[i];
  }
  while(q--){
    cin >> b >> y >> r;
    Work();
  }
  cout << '\n';
}

int main(){
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  /*
  cin >> opt >> T;
  for(int i = 1; i <= T; i++){
    cin >> n >> q;
      if(i == 98)cout << n << ' ' << q << '\n';
    for(int j = 1; j <= n; j++){
      cin >> a[i];
      if(i == 98)cout << a[i] <<' ';
    }
      if(i == 98)cout <<'\n';
    for(int j = 1; j <= n; j++){
      cin >> x[i];
      if(i == 98)cout << x[i] <<' ';
    }
      if(i == 98)cout <<'\n';
    while(q--){
      cin >> b >> y >> r;
      if(i == 98)cout << b << ' ' << y << ' ' << r <<'\n';
    }
  }
  return 0;
  */
  for(cin >> opt >> T; T--; Solve());
  return 0;
}
/*
0 1
5 5
18 2 4 12 8
1 3 4 5 9
6 4 17
2 1 0
2 8 6
10 1 13
6 3 15

0 1
5 1
18 2 4 12 8
1 3 4 5 9
6 4 17

61 62 62 29 63 64


0 1
6 1
30 30 30 1 1 1
-6 -4 -2 0 2 4
29 -3 1000
*/
