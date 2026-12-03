#include<iostream>
using namespace std;
long long gcd(long long a,long long b){
	if(a%b==0){
		return b;
	}
	return gcd(b,a%b);
}
long long lcm(int a,int b){
	return a/gcd(a,b)*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(b>a){
			swap(a,b);
		}
		long long ans=lcm(a,b);
		for(int i=1;a+i<ans&&i<=a-b;i++){
			ans=min(ans,lcm(a+i,b+i));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
