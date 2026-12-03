#include<bits/stdc++.h>
#define int long long
using namespace std;

int c , T , a , b , ans;

int sol(int x){
	return ((a + x - 1) / x) * ((b + x - 1) / x) * x;
}

signed main(){
	freopen("chord.in" , "r" , stdin) , freopen("chord.out" , "w" , stdout);
	// freopen("data.in" , "r" , stdin) , freopen("data.out" , "w" , stdout);
	ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);

	cin>>c>>T;
	while(T--){
		cin>>a>>b , ans = 1e18;
		if(a == b){ cout<<a<<'\n'; continue; }
		if(a < b) swap(a , b);
		for(int i = 1 , d = a - b; i * i <= d; ++i) if(!(d % i))
			ans = min(ans , min(sol(i) , sol(d / i)));
		cout<<ans<<'\n';
	}

	return 0;
}