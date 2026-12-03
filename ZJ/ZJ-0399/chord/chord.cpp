#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;
	scanf("%d%d",&T,&T);
	while(T--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b||b-a==__gcd(a,b)) printf("%lld\n",a*b/__gcd(a,b));
		else{
			long long imin=a*b/__gcd(a,b);
			for(long long i=1;i*i<=b-a;i++){
				if((b-a)%i) continue;
				long long x=(b-a)/i;
				long long s=b-a,aa=a,bb=b;
				aa=a/x*x+x;
				bb=aa+s;
				imin=min(imin,aa*bb/__gcd(aa,bb));
				aa=a;
				bb=b;
				aa=a/i*i+i;
				bb=aa+s;
				imin=min(imin,aa*bb/__gcd(aa,bb));
			}
			printf("%lld\n",imin);
		}
	}
	return 0;
}