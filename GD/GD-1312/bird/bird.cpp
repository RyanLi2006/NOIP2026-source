#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
int c, t, a[5005], n, p;
struct node{
	int a[25];
}b, ll[1000005];
bool operator <(node A, node B){
	return true;
}
map<node, bool>mp;
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		int cnt = 0;
		scanf("%d%d", &n, &p);
		for(int i = 1; i <= n; i++)scanf("%d", &a[i]);
		for(int m = 0; m <= n; m++){
			memcpy(b.a, a, sizeof a);
			for(int i = 1; i <= m; i++){
				for(int j = 1; j <= n; j++){
					for(int l = 1; l <= j; l++){
						for(int r = j; r <= n; r++){
							for(int t = l; t <= r; t++){
								b.a[t] = j;
								//printf("%d ", b.a[t]);
							}
						}
					}
				} 
			}
			if(!mp[b]){
				mp[b] = 1;
				ll[++cnt] = b;
			}
		}
		long long ans = 0;
		for(int j = 1; j <= cnt; j++){
			long long sum = 0;
			for(int i = 1; i <= n; i++){
				sum += ll[j].a[i];
				sum /= mod;
			}
			long long mul = 1;
			for(int i = 1; i <= sum; i++){
				mul *= p;
				mul %= mod;
			}
			ans += mul;
			ans %= mod;
		}
		printf("%d\n", ans);
	}
	return 0;
}
