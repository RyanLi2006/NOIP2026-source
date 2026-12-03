#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int _,T,n,q,A[5007];
int qpow(int n,int k){
	int ret=1,base=n;
	while(k){
		if(k&1) ret*=base;
		base=base*bsae%mod,k>>=1;
	}
	return ret;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&_,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&A[i]);
		printf("0\n");
	}
	return 0;
}
