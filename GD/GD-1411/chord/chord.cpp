#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,m;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(int i = 1;i<=t;i++){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b); 
		m = abs(a-b);
		if(m==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		while(m%2==0&&m!=2){
			m/=2;
		}
		printf("%lld\n",((b-1)/m+1)*m*((a-1)/m+1)*m/__gcd(((b-1)/m+1)*m,((a-1)/m+1)*m));
		
		
	}
	
	
	return 0;
}

