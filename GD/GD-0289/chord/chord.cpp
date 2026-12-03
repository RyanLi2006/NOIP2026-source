#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--) {
		scanf("%lld%lld",&a,&b);
		if(a==b) {
			printf("%lld\n",a);
			continue;
		}
		if(a<b) swap(a,b);
		int d=a-b;
		int ans=a*b/__gcd(a,b);
		for(int i=1;i<=sqrt(d);i++) {
			if(d%i==0) {
				int k=((a-1)/i+1)*i-a;
				ans=min((a+k)*(b+k)/__gcd(a+k,b+k),ans);
				
				k=((a-1)/(d/i)+1)*(d/i)-a;
				ans=min((a+k)*(b+k)/__gcd(a+k,b+k),ans);
			}
		}
		printf("%lld\n",ans);
	}
	return 0; 
}
