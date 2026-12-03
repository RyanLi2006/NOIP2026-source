#include<bits/stdc++.h>
using namespace std;using ll=long long;using ull=unsigned long long;mt19937_64 rnd(time(0));

//traverse through all posible gcd(a,d), O(tsqrt(V))
//9: 22 ~ 9: 41

constexpr ll inf=0x3f3f3f3f3f3f3f3f;
constexpr int N=4e4+9;
int a,b,d;
ll ans;

void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		ans=a;
		goto OUT;
	}
	d=b-a;
	ans=inf;
	for(int i=1;i<=min(N,d);i++){ //serach for all possible gcd(a+x,d)
		if(d%i) continue;
		auto chkans=[&](int k){
			int x=0;
			if(a%k) x=k-(a%k);
			ans=min(ans,ll(a+x)*(b+x)/k);
		};
		chkans(i);
		chkans(d/i);
	}
	OUT:
	cout<<ans<<'\n';
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}

/*
0 3
1000000000 1
398999 1198999
900000001 999999991
*/
