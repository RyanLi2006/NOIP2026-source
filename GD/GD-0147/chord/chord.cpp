#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		int w=a-b,ans=a/__gcd(a,b)*b;
		for(int i=1;i*i<=w;i++){
			if(w%i==0){
				int x;
				if(b%i==0)x=0;
				else x=i-b%i;
				ans=min(ans,(b+x)/i*(a+x));
				int j=w/i;
				if(b%j==0)x=0;
				else x=j-b%j;
				ans=min(ans,(b+x)/j*(a+x));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;  
}
