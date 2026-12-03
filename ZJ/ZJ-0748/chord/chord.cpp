#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,an;
void upload(int k){
	long long x=(a+k-1)/k*k-a;
	an=min(an,(a+x)/k*(b+a+x));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		b-=a;
		if(b==0){
			printf("%lld\n",a);
			continue;
		}
		an=1000000000000000000;
		for(int i=1;i*i<=b;i++){
			if(b%i==0){
				upload(i);
				upload(b/i);
			}
		}
		printf("%lld\n",an);
	}
	return 0;
}