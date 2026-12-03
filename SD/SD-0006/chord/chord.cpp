#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int tes,T;cin>>tes>>T;
	while(T--){
		int a,b;scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		int ans=(int)(8e18);
		for(int i=1;i<=(b-a)/i;i++)if((b-a)%i==0){
			int x=(i-a%i)%i;
			ans=min(ans,(a+x)/i*(b+x));
			x=((b-a)/i-a%((b-a)/i))%((b-a)/i);
			ans=min(ans,(a+x)/((b-a)/i)*(b+x));
		}
		printf("%lld\n",ans);
	}
}
