#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=1e9+7;
int c, t, n, p, s, a[5005], f[5005];
int qp(int x, int y){
	int u=1;
	while(y){
		if(y&1) u=u*x%M;
		x=x*x%M;
		y>>=1;
	}
	return u%M;
}
void pd(int y){
	map<pair<int, int>, int> m;
	for(int i=1; i<n; i++){
		for(int j=i+1; j<=n; j++){
			if(f[i]==j&&f[j]==i||f[j]==0&&f[i]==j) return;
			if(j<=max(f[i], f[j])&&i>=min(f[i], f[j])&&i+1==j){
				m[{f[i], f[j]}]++, m[{f[j], f[i]}]++;
				if(m[{f[i], f[j]}]>=2) return;
			}
		}
	}
	s=(s+qp(p, y))%M;
}
void dfs(int k, int y){
	if(k>n){
		pd(y);
		return;
	}
	for(int i=0; i<=n; i++){
		if(i==0&&a[k]!=0) continue;
		f[k]=i;
		dfs(k+1, y+i);
	}
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t--){
		scanf("%lld%lld", &n, &p);
		for(int i=1; i<=n; i++){
			scanf("%lld", &a[i]);
		}
		if(n<=6){
			s=0;
			dfs(1, 0);
			printf("%lld\n", s%M);
		}else printf("%lld\n", qp(p, n));
	}
	return 0;
} 
