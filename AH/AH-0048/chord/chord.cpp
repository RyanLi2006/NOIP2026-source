#include<bits/stdc++.h>
using namespace std;
long long f(long long a,long long b,long long d){
	//Add both a and b to multiples of d
	long long ua=a/d;
	long long ub=b/d;
	if(a%d)ua++,ub++;
	return ua/__gcd(ua,ub)*ub*d;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		long long dx=abs(a-b);
		long long ans=a*b;
		for(long long u=1;u*u<=dx;u++){
			if(dx%u)continue;
			ans=min(ans,f(a,b,u));
			ans=min(ans,f(a,b,dx/u));
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
