#include<bits/stdc++.h>
#define int long long
using namespace std;

int a,b;
inline void solve(int){
	cin>>a>>b;
	int d=abs(a-b),ans=a*b/__gcd(a,b);
	auto work=[&](int x){
		int k=(x-1)*a%x;
		ans=min(ans,(a+k)*(b+k)/x);
	};
	for(int i=1;i*i<=d;i++) if(d%i==0){
		work(i),work(d/i);
	}
	cout<<ans<<'\n';
}
signed main(){
	#define FILE "chord"
	#ifdef LOCAL
	assert(freopen("test.in","r",stdin));
	assert(freopen("test.out","w",stdout));
	#elif defined(FILE)
	assert(freopen(FILE".in","r",stdin));
	assert(freopen(FILE".out","w",stdout));
	#endif
	ios::sync_with_stdio(0),cin.tie(0);
	int Cid,T;
	if(!(cin>>Cid>>T)) return 0;
	while(T--) solve(Cid);
	cerr<<"Time: "<<clock()*1000/CLOCKS_PER_SEC<<" ms\n";
	return 0;
}