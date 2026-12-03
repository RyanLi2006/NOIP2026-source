#include<bits/stdc++.h>

using namespace std;

const int K = 19;
const int N = 5e5 + 5;

long long s[N];
int c, t, n, q, tot, a[N], b[N], belog[N], st[K][N];

int get(int l, int r){
  if(l > r) return 0;
  int k = belog[r - l + 1];
  return max(st[k][l], st[k][r - (1 << k) + 1]);
}

long long get_sum(int l, int r){
  if(l > r) return 0;
  return s[r] - s[l - 1];
}

int Find(int x, long long now){
  if(x == n) return n;
  int l = x, r = n;
  while(l < r){
    int mid = (l + r + 1) >> 1;
    get(x + 1, mid) <= now ? l = mid : r = mid - 1;
  }
  return l;
}

int Find2(int x, long long now){
  if(x == 1) return 1;
  int l = 1, r = x;
  while(l < r){
    int mid = (l + r) >> 1;
    get(mid, x - 1) <= now ? r = mid : l = mid + 1;
  }
  return l;
}

long long solve(int where, int hit, long long tim){
  int bg = lower_bound(b + 1, b + n + 1, where) - b;
  bool flag = (b[bg] > where);
  if(bg > n) return hit;
  if((bg == 1 || bg > 1 && hit < a[bg - 1]) && hit < a[bg]) return hit;
  int l = 1, r = 0, op = 1;
  long long sum = 0, ans = hit;
  int h = bg;
  while(sum <= tim){
    sum += abs(b[bg] - where);
    if(sum > tim){
      sum -= abs(b[bg] - where);
      if(b[bg] <= where){
        long long now = where + sum - tim;
        if(now > b[n]) return ans;
        int nw = lower_bound(b + 1, b + n + 1, now) - b;
        return ans + get_sum(nw, (l > r ? h - 1 : l - 1));
      }
      if(b[bg] > where){
        long long now = tim - sum + where;
        if(b[1] > now) return ans;
        int nw = upper_bound(b + 1, b + n + 1, now) - b - 1;
        return ans + get_sum((l > r ? h : r + 1), nw);
      }
      return ans;
    }
    if(ans < a[bg]){
      where = b[bg];
      op = -op;
    }
    else if(l > r){
      if(bg < h){
        l = bg, r = h - flag;
      }
      else{
        l = h, r = bg;
      }
      ans += get_sum(l, r);
      where = b[bg];
      if(op == 1 && bg < n && ans < a[bg + 1]){
        op = -op;
        sum += abs(b[bg + 1] - where);
        where = b[bg + 1];
      }
      if(op == -1 && bg > 1 && ans < a[bg - 1]){
        op = -op;
        sum += abs(b[bg - 1] - where);
        where = b[bg - 1];
      }
    }
    else{
      if(bg < l){
        ans += get_sum(bg, l - 1);
        l = bg;
        where = b[bg];
        if(bg > 1 && ans < a[bg - 1]){
          op = -op;
          sum += abs(b[bg - 1] - where);
          where = b[bg - 1];
        }
      }
      else if(bg > r){
        ans += get_sum(r + 1, bg);
        r = bg;
        where = b[bg];
        if(bg < n && ans < a[bg + 1]){
          op = -op;
          sum += abs(b[bg + 1] - where);
          where = b[bg + 1];
        }
      }
      else{
        op = -op;
      }
    }
    if(op == 1) bg = Find((l > r ? bg - (b[bg] == where) : r), ans);
    else bg = Find2((l > r ? bg : l), ans);
    if(l <= r && (l == 1 || l > 1 && ans < a[l - 1]) && (r == n || r < n && ans < a[r + 1])) return ans;
    if(l <= r && (op == 1 && r == n || op == -1 && l == 1)) return ans;
  }
  return ans;
}

void Solve(){
  cin >> n >> q;
  for(int i = 1; i <= n; i++) cin >> a[i];
  for(int i = 1; i <= n; i++) cin >> b[i];
  for(int i = 1; i <= n; i++) st[0][i] = a[i];
  for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
  for(int i = 1; i < K; i++){
    for(int j = 1; j + (1 << i) - 1 <= n; j++){
      st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
    }
  }
  long long x, y, r;
  for(int i = 1; i <= q; i++){
    cin >> x >> y >> r;
    cout << solve(y, x, r) << ' ';
  }
  cout << '\n';
}

int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  belog[0] = -1;
  for(int i = 1; i <= N - 5; i++) belog[i] = belog[i / 2] + 1;
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  for(cin >> c >> t; t--; Solve()){
  }
  return 0;
}
