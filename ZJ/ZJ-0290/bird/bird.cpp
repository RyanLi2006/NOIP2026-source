#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int Q = 1e9 + 7 ,N = 5010;
ll c ,T ,n ,p ,a[N];

ll qpow(ll base ,ll p) {
	ll res = 1;
	for (;p;) {
		if (p%2 == 1) {
			res = res * base % Q;
		}
		base = base * base % Q;
		p /= 2;
	}
	return res%Q;
}

ll tmp[N] ,tot ,cpy[N];
map<ll ,ll> mp;
void dfs(ll idx) {
	if (idx == n+1) {
		ll ans = 0,hs = 0;
		for (int i=1 ;i<=n ;i++) {
			ans += tmp[i];
			hs *=10;
			hs += tmp[i];
		}
		if (mp[hs]) {
			return;
		}
		mp[hs] = 1;
		ans = qpow(p ,ans);
		tot = (tot + ans) % Q;
	}
	for (int i=1 ;i<=idx ;i++) {
		for (int j=idx ;j<=n ;j++) {
			for (int k=1 ;k<=n ;k++) {
				cpy[i] = tmp[i];
			}
			for (int k=i;k<=j;k++) {
				tmp[i] = idx;
			}
			dfs(idx+1);
			for(int k=1 ;k<=n ;k++) {
				tmp[i] = cpy[i];
			}
		}
	}
}

int main() {
	freopen("bird.in" ,"r" ,stdin);
	freopen("bird.out" ,"w" ,stdout);
	scanf("%lld %lld" ,&c ,&T);
	for (;T--;) {
		tot = 0;
		mp.clear();
		scanf("%lld %lld" ,&n ,&p);
		for (int i=1 ;i<=n ;i++) {
			scanf("%lld" ,&a[i]);
			tmp[i] = a[i];
		}	
		dfs(1);
		printf("%lld\n" ,tot);
	}
	
	
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/