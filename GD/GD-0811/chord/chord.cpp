#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long a,long long b){
	return a%b==0?b:gcd(b,a%b);
}
bool is_prime(long long x){
	for(int i=2;i<=sqrt(x);i++)if(x%i==0)return false;
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a<b)swap(a,b);
		if(a%b==0){
			printf("%lld\n",a);
			continue;
		}
		long long d=a-b;
		if(d==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(is_prime(d)){
			if(a%d==0)printf("%lld\n",a*b);
			else{
				long long n=a/d+1;
				long long a1=d*n,b1=a1-d;
				printf("%lld\n",a1/d*b1);
			}
			continue;
		}
		long long gd=gcd(a,b),ans=a*b/gd,b1=b+gd,a1=a+gd;
		while(b1<a){
			long long gd1=gcd(a1,b1);
			ans=min(ans,a1*b1/gd1);
			b1+=gd;
			a1+=gd;
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
