#include <iostream>
using namespace std;
int C,t;
long long a,b,d,s;
long long gcd(long long x,long long y){
	if(!y) return x;
	return gcd(y,x % y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a > b) swap(a,b);
		d = b - a;
		if(d == 1){
			printf("%lld\n",a * b);
			continue;
		}
		s = a * b / gcd(a,b);
		if(s == b){
			printf("%lld\n",b);
			continue;
		}
		if(C >= 16 && C <= 18){
			a = (a / d + 1) * d;
			b = a + d;
			printf("%lld\n",min(s,a * b / gcd(a,b)));
			continue;
		}
		while(d--){
			a++;
			b++;
			s = min(s,a * b / gcd(a,b));
		}
		printf("%lld\n",s);
	}
	return 0;
}
