#include <bits/stdc++.h>
using namespace std;
using pii = pair<int, int>;
const int N=4e5+5;
int a[N],b[N];long long s[N];
void solve() {
  int n,q;cin>>n>>q;
  for(int i=1;i<=n;++i)cin>>a[i]>>b[i];
  sort(a+1,a+n+1);
  for(int i=1;i<=n;++i)s[i]=s[i-1]+a[i];
  for(int i=1,u,v;i<n;++i)cin>>u>>v;
  while(q--){
    int w,r;cin>>w>>r;
    int cnt=max(0,n-w-1);
    cout<<s[cnt]<<' ';
  }
  cout<<'\n';
}
int main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int cid, T;
  cin >> cid >> T;
  while (T--)
    solve();
  return 0;
}
/*
定义：有效操作是尽量小的操作

*/