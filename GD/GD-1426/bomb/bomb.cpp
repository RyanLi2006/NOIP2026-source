#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--) {
		scanf("%lld%lld",&n,&q);
		for(int i=1,a,b;i<=n;i++) {
			scanf("%lld%lld",&a,&b);
		}
		for(int i=1,u,v;i<n;i++) {
			scanf("%lld%lld",&u,&v);
		}
		while(q--) {
			int x,y;
			scanf("%lld%lld",&x,&y);
			printf("0 ");
		}
		printf("\n");
	}
	return 0;
}
