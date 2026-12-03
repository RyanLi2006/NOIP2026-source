#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,a,b,c,p;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&p,&t);
	while(t--){
		int minn=1e18;
		scanf("%lld%lld",&a,&b);
		c=abs(a-b);
		if(c==0){
			printf("%lld\n",a);
			continue;
		}
		for(int i=1;i<=sqrt(c);i++){
			if(c%i==0){
				int r=i;
				int bb=(b-1)/r*r+r;
				int aa=(a-1)/r*r+r;
				minn=min(minn,aa*bb/__gcd(aa,bb));
				r=c/i;
				bb=(b-1)/r*r+r;
				aa=(a-1)/r*r+r;
				minn=min(minn,aa*bb/__gcd(aa,bb));
			}
		}
		printf("%lld\n",minn);
	}	
	return 0;
}
