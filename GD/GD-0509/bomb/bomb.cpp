#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500000],b[50000];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int id,T;
	scanf ("%lld%lld",&id,&T);
	while (T--){
		int n,q;
		scanf ("%lld%lld",&n,&q);
		for (int i=1;i<=n;i++) scanf ("%lld%lld",&a[i],&b[i]);
		sort (b+1,b+n+1);
		for (int i=1;i<n;i++){
			int u,v;scanf ("%lld%lld",&u,&v);
		}
		while (q--){
			int w,r;
			scanf ("%lld%lld",&w,&r);
			printf ("%lld ",b[n-(w+r)]);
		}
		puts("");
	}

	return 0;
}

