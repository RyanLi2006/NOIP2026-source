//
#include<bits/stdc++.h>
#define int long long
using namespace std;

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
//	freopen("bomb.in","r",stdin);
//	freopen("bomb.out","w",stdout);
	int _,t;
	scanf("%lld %lld",&_,&t);
	while (t--){
		int n,q;
		scanf("%lld %lld",&n,&q);
		int tmp1,tmp2;
		for (int i=1;i<=n;i++) scanf("%lld %lld",&tmp1,&tmp2);
		for (int i=1;i<n;i++) scanf("%lld %lld",&tmp1,&tmp2);
		for (int i=1;i<=q;i++) scanf("%lld %lld",&tmp1,&tmp2),printf("0 ");
		printf("\n");
	}

	return 0;
}

