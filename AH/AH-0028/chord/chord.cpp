#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,pa,pb,p;
long long gcd(long long x,long long y){
	if (y==0)
		return x;
	return gcd(y,x%y);
}
int main(){
	freopen ("chord.in","r",stdin);
	freopen ("chord.out","w",stdout);
	scanf ("%lld%lld",&c,&t);
	while (t--){
		scanf ("%lld%lld",&a,&b);
		if (a==b){
			printf ("%lld\n",a);
			continue;
		}
		if (a>b)
			swap(a,b);
		if (!(b%a)){
			printf ("%lld\n",b);
			continue;
		}
		long long d=b-a;
		if (d==1){
			printf ("%lld\n",a*b);
			continue;
		}
		if (d>a){
			p=d/a;
			while (p){
				if (!(d%p))
					break;
				p--;
			}
			printf ("%lld\n",d/p*(p+1));
		}
		else{
			pa=(a+d-1)/d;
			pb=(b+d-1)/d;
			p=pa*pb/gcd(pb,pa);
			printf ("%lld\n",p*d);
		}	
	}
	return 0;
}
