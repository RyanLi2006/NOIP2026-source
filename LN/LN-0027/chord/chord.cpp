#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
//75
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		if(a%b==0){
			printf("%lld\n",a);
			continue;
		}
		int ans=2e18;
		for(int i=0;i<=a-b;i++)
			ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
		printf("%lld\n",ans);
	}
	return 0;
}
