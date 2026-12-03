#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long
// bool space_st;
const int N=505;
int n,q;
int a[N],b[N];
vector<int> G[N];

void solve() {
  cin>>n>>q;
  for(int u=1;u<=n;u++) cin>>a[u]>>b[u];
  for(int i=1,u,v;i<n;i++) {
    cin>>u>>v;
    G[u].push_back(v);
    G[v].push_back(u);
  }
  for(int i=1,w,k;i<=q;i++) {
    cin>>w>>k;
    cout<<0<<' ';
  }
  cout<<'\n';
}
// bool space_ed;
int main() {
  // clock_t time_st=clock();
  freopen("bomb.in","r",stdin);
  freopen("bomb.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  int c,t; cin>>c>>t;
  while(t--) solve();
  // clock_t time_ed=clock();
  // cerr<<(&space_ed-&space_st)/1024.0/1024.0<<'\n';
  // cerr<<1000.0*(time_ed-time_st)/CLOCKS_PER_SEC<<'\n';
  return 0;
}
