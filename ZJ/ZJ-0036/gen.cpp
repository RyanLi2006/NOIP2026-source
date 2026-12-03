#include<bits/stdc++.h>
#define int long long
using namespace std;

int a=1,b=1e9;
inline void solve(int){
	cout<<a<<' '<<b<<'\n';
}
signed main(){
	// #define FILE "test"
	#ifdef LOCAL
	assert(freopen("test.in","w",stdout));
	// assert(freopen("test.out","w",stdout));
	#elif defined(FILE)
	assert(freopen(FILE".in","r",stdin));
	assert(freopen(FILE".out","w",stdout));
	#endif
	ios::sync_with_stdio(0),cin.tie(0);
	int Cid,T=100;
	cout<<0<<' '<<T<<'\n';
	while(T--) solve(Cid);
	cerr<<"Time: "<<clock()*1000/CLOCKS_PER_SEC<<" ms\n";
	return 0;
}