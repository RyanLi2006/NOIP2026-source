#include<bits/stdc++.h>
using namespace std;
int cid,T,a,b,diff;
long long ans;
vector<int> divisor;
namespace math {
  int gcd(int n,int m) {
    if(m==0)
      return n;
    return gcd(m,n%m);
  }
  long long lcm(int n,int m) {
    return 1ll*n/gcd(n,m)*m;
  }
}
int main() {
  freopen("chord.in","r",stdin);
  freopen("chord.out","w+",stdout);
  ios::sync_with_stdio(0);
  cout.tie(0);
  cin>>cid>>T;
  while(T--) {
    cin>>a>>b;
    if(a==b) {
      cout<<a<<'\n';
      continue;
	}
    diff=abs(a-b);
    divisor.clear();
    for(int i=1;1ll*i*i<=diff;i++)
      if(diff%i==0) {
        divisor.emplace_back(i);
	    if(i*i<diff)
	      divisor.emplace_back(diff/i);
	  }
	ans=math::lcm(a,b);
	for(int i=0;i<divisor.size();i++) {
	  int d=divisor[i];
	  int r=a%d;
	  if(r)
	    ans=min(ans,math::lcm(a+d-r,b+d-r));
	}
	cout<<ans<<'\n';
  }
}

