#include <bits/stdc++.h>
using namespace std;
#define int long long

const int mod=1'000'000'007;
int C, T, n, p, ans;
vector<int> a, id;
map<vector<int>, bool> mp;

int ksm(int x, int y) { int r=1; for(; y; x=x*x%mod, y>>=1) if(y&1) r=r*x%mod; return r; }

void dfs(int x, vector<int> &a) {
  if(x==n) { if(mp.find(a)==mp.end()) mp[a]=1, ans=(ans+ksm(p, accumulate(a.begin(), a.end(), 0ll)))%mod; return ; }
  for(int l=0; l<=id[x]; l++) for(int r=id[x]; r<n; r++) { vector<int> b=a; fill(b.begin()+l, b.begin()+r+1, id[x]+1), dfs(x+1, b); }
  dfs(x+1, a);
}

signed main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  cin.tie(nullptr)->sync_with_stdio(0);
  for(cin>> C>> T; T--; ) {
    cin>> n>> p, ans=0, a.resize(n), id.resize(n);
    for(int i=0; i<n; i++) cin>> a[i], id[i]=i;
    do dfs(0, a); while(next_permutation(id.begin(), id.end()));
    cout<< ans<< '\n';
  }
  return 0;
}