#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a<=1000&&b<=1000){
			int ans=2e18;
			for(int x=0;x<=1010;x++){
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			}
			printf("%lld\n",ans);
		}
		else if(b-a==1){
			printf("%lld\n",a*b);
		}
		else if(b-a<=1e4){
			int ans=2e18;
			for(int k=0;k<=(b-a);k++){
				ans=min(ans,(a+k)*(b+k)/__gcd(a+k,b+k));
			}
			printf("%lld\n",ans);
		}
		else{
			int ans=2e18;
			if(a%(b-a)==0){
				ans=a*b/(b-a);
			}
			else{
				int k=(b-a)-a%(b-a);
				ans=min(a*b,(a+k)*(b+k)/(b-a));
			}
			printf("%lld\n",ans);
		}
	}
}//预估90分代码（暴力+性质） 
