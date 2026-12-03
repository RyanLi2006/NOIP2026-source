#include<bits/stdc++.h>
using namespace std;
#define int long long
int T,n,m,ans,k,x,c,y,a,b,f;
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--) {
		scanf("%lld%lld",&n,&m);
		if(n>m) swap(n,m);
		k=m-n;
		ans=n*m/(__gcd(n,m));
		for(int i=1;i<=sqrt(k);i++) {
			f=i;
			x=(n-1)/f+1,y=(m-1)/f+1;
			a=x*f,b=y*f;
			if(a-n==b-m)ans=min(ans,a*b/(__gcd(a,b)));
			f=k/i;
			x=(n-1)/f+1,y=(m-1)/f+1;
			a=x*f,b=y*f;
			if(a-n==b-m)ans=min(ans,a*b/(__gcd(a,b)));
		}
		printf("%lld\n",ans);
	 }	return 0;
}
