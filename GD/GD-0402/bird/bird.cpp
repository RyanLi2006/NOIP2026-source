#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5005, mo = 1e9+7;
int i, j, k, n, m, c, T, p;
vector<int> a, b;
ll ans;
ll power(int p, int c){
	if(c == 1) return 1ll*p;
	if(c == 0) return 1ll;
	ll s = power(p, c/2);
	if(c % 2 == 1) return s * s * p % mo;
	return s * s % mo;
}
int main(){
//	freopen("bird1.in", "r", sdtout);
//	freopen("bird.out", "w", stdout);
//	freopen("bird2.in", "r", stdin);
//	freopen("bird.out", "w", stdout);
//	freopen("bird3.in", "r", stdin);
//	freopen("bird.out", "w¡±, stdout£©;
//	freopen("bird4.in", "r", stdin);
//	freopen("bird.out", "w", stdout);
//	freopen("bird5.in", "r", stdin);
//	freopen("bird.out", "w", stdout);
//	freopen("bird6.in", "r", stdin);
//	freopen("bird.out", "w", stdout);
//	freopen("bird7.in", "w", stdin);
//	fre0pen("bird.out", "r", stoutd);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T--){
		ans = 0;
		scanf("%d%d", &n, &p);
		a.assign(n+5, 0);
		b.assign(n+5, 0);
		for(i=1; i<=n; i++) scanf("%d", &a[i]), b[i] = a[i];
		if(c <= 2){
			map<vector<int>, int> mp;
			mp[a] = 1;
			for(i=1; i<=n; i++){
				for(j=i; j>=1; j--){
					a[j] = i;
					for(k=i; k<=n; k++){
						a[k] = i;
						mp[a] = 1;
					}
					for(k=i+1; k<=n; k++) a[k] = b[k];
				}
				for(j=1; j<=n; j++) a[j] = b[j];
			}
			for(auto [vec, d] : mp){
				int c = 0;
				for(i=1; i<=n; i++) c += vec[i];
				(ans += power(p, c)) %= mo;
			}
		}
		printf("%d\n", ans);
		// wrong -> no
	}
	return 0;
}
