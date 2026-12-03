#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,t,n,m,a,b,x;
#undef int
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	#define int long long
	scanf("%lld%lld",&C,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		a=min(n,m);b=max(n,m);x=1e18;
		if(b%a==0){printf("%lld\n",b);continue;}
		if(b-a>10000){printf("%lld\n",2*(b-a));continue;}
		for(int i=0;i<=b-a;i++)x=min(x,(a+i)*(b+i)/__gcd(a+i,b+i));
		printf("%lld\n",x);
	}
	return 0;
}