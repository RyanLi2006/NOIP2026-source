#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,h,ans=LLONG_MAX;
void ok(long long s){
	long long n=a%s;
	long long m=b%s;
	if(m<n)swap(n,m);
	if((m-n)%s!=0)return;
	long long u=s-n;
	if(n==0)u=0;
	long long aa=a+u;
	long long bb=b+u;
	ans=min(ans,aa*bb/__gcd(aa,bb));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(b<a)swap(a,b);
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		if(b-a==1){
			printf("%lld\n",a*b);
			continue;
		}
		h=b-a;
		ans=LLONG_MAX;
		for(long long i=1;i*i<=h;i++){
			if(h%i!=0)continue;
			ok(i);
			ok(h/i);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 1
999990000 1000000000

99999000000000
100001000000000
*/
