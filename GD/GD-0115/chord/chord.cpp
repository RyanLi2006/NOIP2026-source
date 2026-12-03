#include<bits/stdc++.h>
using namespace std;
int c,T;
long long mygcd(long long x,long long y) {
	return (y==0)?x:mygcd(y,x%y);
}
void wrk(long long a,long long b) {
	long long t=a-b;
	vector<long long>v(0);
	long long lim=sqrtl(t);
	for(long long i=1; i<=lim; i++) {
		if(t%i==0) {
			v.emplace_back(i);
			if(i*i!=t) {
				v.emplace_back(t/i);
			}
		}
	}
	long long ans=a*b/mygcd(a,b);
	for(long long val:v) {
		long long tmp=(long long)ceil(1.0*a/val)*val;
		long long x=tmp-a;
		ans=min(ans,(a+x)*(b+x)/mygcd(a+x,b+x));
	}
	printf("%lld\n",ans);
	return;
}
int main(void) {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--) {
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a==b) {
			printf("%lld\n",a);
			continue;
		}
		if(a<b) {
			long long t=a;
			a=b;
			b=t;
		}
		wrk(a,b);
	}
	return 0;
}
