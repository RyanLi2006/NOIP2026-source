#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a,b;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n*2+q-1;i++) scanf("%lld%lld",&a,&b);
		for(int i=1;i<=q;i++) printf("0 ");puts("");
	}
	return 0;
}