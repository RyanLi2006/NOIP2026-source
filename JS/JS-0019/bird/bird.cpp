#include<bits/stdc++.h>
#define rep(i, a, b) for (int i=(a),i##_E_=(b);i<=i##_E_;++i)
#define drep(i, a, b) for (int i=(a),i##_E_=(b);i>=i##_E_;--i)
using namespace std;
using ll = long long;
constexpr ll mod=1e9+7;

void ofile(string s){
  freopen((s+".in").c_str(),"r",stdin);
  freopen((s+".out").c_str(),"w",stdout);
}

int caseid;

int n,a[5010];
ll P,pw[5010],sm[5010],f[5010][5010][3],dp[5010][5010],sdp[5010];
ll getsm(int l,int r){return (sm[r]-sm[l-1]+mod)%mod;}

// set<vector<int>>st;
// void dfs(vector<int>vc){
//   if (st.count(vc))return ;
//   st.insert(vc);
//   rep(l,0,n-1)rep(r,l,n-1)rep(x,l,r){
//     vector<int>nx=vc;
//     rep(i,l,r)nx[i]=x+1;
//     dfs(nx);
//   }
// }

void solve(){
  scanf("%d%lld",&n,&P);
  pw[0]=sm[0]=1;
  rep(i,1,n)scanf("%d",&a[i]);
  rep(i,1,n+1){
    pw[i]=pw[i-1]*P%mod;
    sm[i]=(sm[i-1]+pw[i])%mod;
  }
  // {
  //   vector<int>vec;
  //   rep(i,1,n)vec.push_back(a[i]);
  //   st={};
  //   dfs(vec);
  //   ll ans=0;
  //   for (auto vc:st){
  //     ll now=1;
  //     rep(i,0,n-1)(now*=pw[vc[i]])%=mod;
  //     (ans+=now)%=mod;
  //     for (auto v:vc)cout<<v<<' ';
  //     cout<<'\n';
  //   }
  //   printf("%lld\n",ans);
  // }
  rep(i,0,n+1)rep(j,0,n+1)rep(o,0,2)f[i][j][o]=0;
  rep(i,1,n)f[i][i][0]=pw[i];
  drep(l,n,1)rep(r,l,n){
    // 1. [l,k] + [k+1,r]
    rep(k,l,r-1){
      ll wl=(f[l][k][0]+f[l][k][1]+f[l][k][2])%mod;
      ll wr=f[k+1][r][0];
      (f[l][r][2]+=wl*wr)%=mod;
      if (l>1)(f[l-1][r][0]+=wl*wr%mod*getsm(k+1,r))%=mod;
    }
    // cout<<l<<' '<<r<<' '<<f[l][r][0]<<' '<<f[l][r][1]<<' '<<f[l][r][2]<<'\n';
    // 2. l-1
    if (l>1)(f[l-1][r][0]+=f[l][r][0]*getsm(l,r))%=mod;
    // 3. r+1
    if (r<n){
      ll val=(f[l][r][0]+f[l][r][1]+f[l][r][2])*getsm(l,r)%mod;
      (f[l][r+1][1]+=val)%=mod;
      if (l>1)(f[l-1][r+1][0]+=val*pw[r+1])%=mod;
    }
  }
  rep(i,0,n+1)rep(j,0,n+1)dp[i][j]=0;
  rep(i,0,n+1)sdp[i]=0;
  dp[0][0]=1;
  rep(i,1,n){
    rep(j,0,i){
      if (j&&j<=a[i]&&a[i]<i)continue;
      if (a[i]==i)continue;
      (dp[i][0]+=dp[i-1][j]*pw[a[i]])%=mod;
    }
    rep(j,1,i){
      ll val=(f[j][i][0]+f[j][i][1]+f[j][i][2])%mod;
      if (j==1){
        (dp[i][j]+=val)%=mod;
        continue;
      }
      rep(k,0,j){
        if (k&&k<=a[j-1]&&a[j-1]<j-1)continue;
        if (a[j-1]==j-1)continue;
        if (j<=a[j-1]&&a[j-1]<=i)continue;
        (dp[i][j]+=dp[j-2][k]*val%mod*pw[a[j-1]])%=mod;
      }
    }
    // rep(j,0,i)cout<<i<<' '<<j<<' '<<dp[i][j]<<'\n';
  }
  ll ans=0;
  rep(i,0,n)(ans+=dp[n][i])%=mod;
  printf("%lld\n",ans);
}

int main(){
  ofile("bird");
  // ios_base::sync_with_stdio(0),cin.tie(0);
  int tt;
  scanf("%d%d",&caseid,&tt);
  while (tt--)solve();
  return 0;
}