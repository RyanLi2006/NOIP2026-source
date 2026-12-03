#include<bits/stdc++.h>
using namespace std;
int c, t, n, p;
long long ans;
long long qPow(long long a, int x){
	long long ret = 1, t = a;
	while(x){
		if(x & 1){ret = ret * t % 1000000007LL;}
		t = t * t % 1000000007LL;
		x >>= 1;
	}
	return ret;
}
int a[5009];
int d[8];
bool check(){
	int b[8];
	for(int i=1; i<=n; i++){
		b[i] = a[i];
	}
	for(int i=1; i<=n; i++){
		if(d[i] == 0){continue;}
		int l = i, r = i;
		for(int j=i; j<=n; j++){
			if(d[j] == i){
				r = j;
			}
		}
		for(int j=i; j>=1; j--){
			if(d[j] == i){
				l = j;
			}
		}
		if(l == r && d[i] != i){continue;}
		for(int j=l; j<=r; j++){
			b[j] = i;
		}
	}
	for(int i=1; i<=n; i++){
		if(b[i] != d[i]){return false;}
	}
	return true;
}
void dfs(int st, int s){
	if(st > n){
		if(check()){
			ans = (ans + qPow(p, s)) % 1000000007LL;
			putchar(':');
			for(int i=1; i<=n; i++){
				printf("%d ", d[i]);
			}
			putchar('\n');
		}
		return;
	}
	for(int i=0; i<=n; i++){
		d[st] = i;
		dfs(st + 1, s + i);
	}
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &n, &p);
		ans = 0;
		for(int i=1; i<=n; i++){
			scanf("%d", &a[i]);
		}
		if(c <= 2){
			dfs(1, 0);
			printf("%lld\n", ans);
		}
	}
	return 0;
}

