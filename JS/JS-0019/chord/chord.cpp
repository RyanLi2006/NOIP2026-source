#include<bits/stdc++.h>
#define rep(i, a, b) for (int i=(a),i##_E_=(b);i<=i##_E_;++i)
#define drep(i, a, b) for (int i=(a),i##_E_=(b);i>=i##_E_;--i)
using namespace std;
using ll = long long;

void ofile(string s){
  freopen((s+".in").c_str(),"r",stdin);
  freopen((s+".out").c_str(),"w",stdout);
}

int main(){
  ofile("chord");
  // ios_base::sync_with_stdio(0),cin.tie(0);
  int caseid,tt;
  scanf("%d%d",&caseid,&tt);
  while (tt--){
    ll a,b,d,ans=1e18;
    scanf("%lld%lld",&a,&b);
    if (a==b){
      printf("%lld\n",a);
      continue;
    }
    d=llabs(a-b);
    auto cal=[&](ll t){
      ll na=a%t==0?a:a-a%t+t;
      ll nb=b%t==0?b:b-b%t+t;
      ans=min(ans,na/t*nb);
    };
    for (ll i=1;i*i<=d;++i)
      if (d%i==0)cal(i),cal(d/i);
    printf("%lld\n",ans);
  }
  return 0;
}