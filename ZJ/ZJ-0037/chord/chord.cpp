#include <bits/stdc++.h>
using namespace std;

#define db if(DEBUG)
#define printf db printf
#define ndb if(!DEBUG)
#define _sz(x) (int((x).size()))
#define _all(x) (x).begin(),(x).end()
#define pb push_back
#define expr constexpr

#define DEBUG 0

typedef long long LL;
typedef __int128 i28;

expr LL inf = LONG_LONG_MAX;
LL a,b;
void work() {
	cin>>a>>b;
	if(a==b) return cout<<a<<'\n',void();
	if(a<b) swap(a,b);
	LL d = a-b;
	static vector<LL>v;
	v.clear();
	for(LL i=1;i*i<=d;i++) {
		if(d%i==0) {
			v.pb(i);
			if(i*i!=d) v.pb(d/i);
		}
	}
	LL ans = inf;
	for(LL k:v) {
		LL x = k-a%k;
		if(x==k) x = 0;
		ans = min(ans,(a+x)*(b+x)/k);
	}
	cout<<ans<<'\n';
}
void clear() {}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ndb ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int sub,T;
	cin>>sub>>T;
	while(T--) work(),clear();
	return 0;
}
/*

*/