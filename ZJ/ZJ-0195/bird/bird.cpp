#include<bits/stdc++.h>
using namespace std;
using i64=long long;
constexpr int N=5e3+10;
constexpr int Base=1331;
constexpr int MOD=1e9+7;

i64 ans;
int n,p,a[N];
vector<int> nums;

i64 qpow(i64 a,i64 b){
  i64 res=1;
  for(;b;b>>=1,a=a*a%MOD)if(b&1)res=res*a%MOD;
  return res;
}

void solve(){
  cin>>n>>p,ans=0,nums.resize(n);
  for(int i=1;i<=n;++i)cin>>a[i];
  for(int i=0;i<n;++i)nums[i]=i+1;
  unordered_set<int> vis;
  auto dfs=[&](auto &&self,int u)->void {
    if(u==n){
      i64 hsh=0,sum=0;
      for(int i=1;i<=n;++i)hsh=(hsh*Base+a[i])%MOD,sum+=a[i];
      if(vis.find(hsh)==vis.end()){
        vis.emplace(hsh);
        (ans+=qpow(p,sum))%=MOD;
      }
      return;
    }
    self(self,u+1);
    int i=nums[u];
    vector<int> b(n+1);
    for(int l=1;l<=i;++l)for(int r=i;r<=n;++r){
      for(int k=l;k<=r;++k)b[k]=a[k];
      for(int k=l;k<=r;++k)a[k]=i;
      self(self,u+1);
      for(int k=l;k<=r;++k)a[k]=b[k];
    }
  };
  do dfs(dfs,0);
  while(next_permutation(nums.begin(),nums.end()));
  cout<<ans<<"\n";
}

int main(){
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);
  cin.tie(0)->sync_with_stdio(0);
  int c,T;for(cin>>c>>T;T;--T)solve();
  return 0;
}