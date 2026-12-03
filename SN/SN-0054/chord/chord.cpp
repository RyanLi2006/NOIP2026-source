#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,t,a,b,ans;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(b<a) swap(a,b);
		int g=__gcd(a,b),d=b-a;
		ans=(a*b/g);
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				int aa=((a-1)/i+1)*i,bb=((b-1)/i+1)*i;
				ans=min(ans,aa*bb/__gcd(aa,bb));
				aa=((a-1)*i/d+1)*d/i,bb=((b-1)*i/d+1)*d/i;
				ans=min(ans,aa*bb/__gcd(aa,bb));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
