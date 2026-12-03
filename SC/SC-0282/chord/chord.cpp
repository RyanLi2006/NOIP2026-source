#include<bits/stdc++.h>
using namespace std;
long long a,b,m;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		m=abs(a-b);
		if((!(a%b))||(!(b%a))){
			printf("%lld\n",a*b/gcd(a,b));
			continue;
		}
		long long A,B;
		A=(a%m)?a/m+1:a/m;
		B=(b%m)?b/m+1:b/m;
		A*=m,B*=m;
		long long ans;
		if(A-a==B-b){
			ans=(A*B)/gcd(A,B);
			for(int i=2;i<=sqrt(m);i++){
//				printf("%lld\n",ans);
				if(!(m%i)){
					int M=m/i;
					A=(a%M)?a/M+1:a/M;
					B=(b%M)?b/M+1:b/M;
					A*=M,B*=M;
					if(A-a==B-b)ans=min(ans,(A*B)/gcd(A,B));
				}
			}
		}
		else ans=a*b/gcd(a,b);
		printf("%lld\n",ans);
	}
}