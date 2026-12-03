#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, q, a[5005];
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t--){
		scanf("%lld%lld", &n, &q);
		while(q--) printf("%lld ", (q==0?0:n/2));
		puts("");
	}
	return 0;
} 
