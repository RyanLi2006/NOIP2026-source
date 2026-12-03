#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define range(i,x,y) for(int i=x;i<y;++i)
#define erange(i,x,y) for(int i=x-1;i>=y;--i)
#define PII pair<int,int>

vector<int> dp,a,b;
vector<vector<int>> e;

void dfs(int u,int fa){

}

signed main(){
  ios::sync_with_stdio(false);
  cin.tie(0),cout.tie(0);
  freopen("bomb.in","r",stdin);
  freopen("bomb.out","w",stdout);
  int c,T;
  cin>>c>>T;
  while(T--){
    int n,q;
    cin>>n>>q;
    e.assign(n,vector<int>());
    a.resize(n),b.resize(n);
    dp.assign(n,0);
    range(i,0,n){
      cin>>a[i]>>b[i];
    }
    sort(a.begin(),a.end());
    range(i,0,n){
      int u,v;
      cin>>u>>v;
      e[u].emplace_back(v);
      e[v].emplace_back(u);
    }
    while(q--){
      int w,r;
      cin>>w>>r;
      int sum=0;
      range(i,0,n-w-r){
        sum+=a[i];
      }
      cout<<sum<<' ';
    }
    cout<<endl;
  }
  return 0;
}