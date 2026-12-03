#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long lcm(long long a,long long b) {
	long long c=__gcd(a,b);
	return a*b/c;
}
long long hua(long long x,long long pd) {
	long long ans=x;
	for(long long i=2; i<=sqrt(x); i++) {
		if(x%i==0) {
			long long aa=i,bb=x/i;
			if(x/aa>=pd) ans=min(ans,x/aa);
			if(x/bb>=pd) ans=min(ans,x/bb);
		}
	}
	return ans;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--) {
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b||b%a==0) {
			printf("%lld\n",b);
			continue;
		}
		long long cha=b-a;
		if(cha==1&&b==2) printf("2\n");
		else if(cha==1) printf("%lld\n",a*b);
		else {
			if(cha>a) cha=hua(cha,a);
			if(b%cha!=0) b=(b/cha+1)*cha;
			if(a%cha!=0) a=(a/cha+1)*cha;
			printf("%lld\n",lcm(a,b));
		}
	}
	return 0;
}
