#include <bits/stdc++.h>
using namespace std;
#define fin(x) freopen(x,"r",stdin)
#define fout(x) freopen(x,"w",stdout)
#define pre(i,n) for(int i = n;i;--i)
#define rep(i,n) for(int i = 1;i <= n;++i)
#define rpt(i,a,n) for(int i = a;i <= n;++i)
#define int long long
#define swap(x,y) (x ^= y ^= x ^= y)
int c,T,a,b,d,res;
inline int lcm(int a,int b){
	return a / __gcd(a,b) * b;
}
inline int calc(int a,int b,int d){
	int na = a + (d - a % d),nb = b + (d - b % d);
	return lcm(na,nb);
}
inline void solve(){
	cin>>a>>b;
	if(a < b) swap(a,b);
	d = a - b;
	if(!d) return cout<<a<<'\n',void();
	res = lcm(a,b);
	rep(i,d / i) if(!(d % i)) res = min({res,calc(a,b,i),calc(a,b,d / i)});
	cout<<res<<'\n';
}
signed main(){
	fin("chord.in"),fout("chord.out");
	// fin("chord6.in"),fout("chord.out");
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	cerr<<clock() * 1.0 / CLOCKS_PER_SEC;
	return 0;
}