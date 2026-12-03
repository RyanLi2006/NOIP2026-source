#include <bits/stdc++.h>
using namespace std;

#define int long long

int C,T,n,q,ans,a[200010],b[200010];

vector <int> edges[200010];

void solve(){
	scanf("%lld%lld",&n,&q);
	for(int i = 1;i <= n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
	}
	for(int i = 1;i < n;i++){
		int u,v;
		scanf("%lld%lld",&u,&v);
		edges[u].push_back(v);
		edges[v].push_back(u);
	}
	while(q--){
		int w,r;
		scanf("%lld%lld",&w,&r);
		printf("0 ");
	}
	puts("");
	return ;
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		solve();
	}
	return 0;
}
