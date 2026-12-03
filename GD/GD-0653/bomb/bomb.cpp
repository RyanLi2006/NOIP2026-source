#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int c,T;
int n,q,u,v,a,b,mx;
vector<int> e[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while (T--){
		scanf("%lld%lld",&n,&q);
		for (int i=1;i<=n;i++){
			scanf("%lld%lld",&a,&b);
			mx=max(mx,min(a,b));
		}
		for (int i=1;i<n;i++){
			scanf("%lld%lld",&u,&v);
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while (q--){
			int move,r;
			scanf("%lld%lld",&move,&r);
			if (move>=n-1&&r>=n-1) printf("0 ");
			else printf("%lld ",mx);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
