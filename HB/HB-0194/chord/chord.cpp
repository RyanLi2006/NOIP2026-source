#include<bits/stdc++.h>
using namespace std;

int Tid,T;
long long a,b,ans;

long long GCD(long long a,long long b){
	if(a%b==0) return b;
	return GCD(b,a%b);
}
void check(long long y){
	if(a%y==0) return;
	long long tmp=(y-a%y);
	ans=min(ans,(a+tmp)*(b+tmp)/y);
	return;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	scanf("%d%d",&Tid,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b) swap(a,b);
		ans=a*b/GCD(a,b);
		long long x=b-a;
		for(long long i=1;i*i<=x;++i){
			if(x%i==0) check(i),check(x/i);
		}
		printf("%lld\n",ans);
	}

	return 0;
}