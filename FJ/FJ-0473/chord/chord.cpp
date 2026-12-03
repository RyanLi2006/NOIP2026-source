#include<bits/stdc++.h>
using namespace std;

int c, T;

inline long long mygcd(long long x, long long y){
	if(!y) return x;
	return mygcd(y, x % y);
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T--){
		long long a, b;
		scanf("%lld%lld", &a, &b);
		if(a > b) swap(a, b);
		if(a == b){
			printf("%lld\n", a);
			continue;
		}
		long long k = b - a;
		vector<long long> v;
		for(int i = 1ll; i * i <= k; i++){
			if(k % i == 0){
				v.push_back(i);
				v.push_back(k / i);
			}
		}
		long long ans = 1e18;
		for(long long t : v){
			long long x = t - a % t;
			x %= t;
			ans = min(ans, (a + x) / mygcd(a + x, b + x) * (b + x));
		}
		printf("%lld\n", ans);
	}
	return 0;
}
