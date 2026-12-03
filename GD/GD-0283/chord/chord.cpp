#include <bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		int t=b-a,ans=a*b,x,y;
		for(int i=2;i*i<=t;i++){
			if(t%i==0){
				x=(a+i-1)/i*i;
				y=b+x-a;
				ans=min(ans,x*y/gcd(x,y));
				x=(a+(t/i)-1)/(t/i)*(t/i);
				y=b+x-a;
				ans=min(ans,x*y/gcd(x,y));
				//cout<<t/i<<" "<<x<<' '<<y<<" "<<gcd(x,y)<<" "<<ans<<endl;
			} 
		}
		x=(a+t-1)/t*t;
		y=b+x-a;
	//	cout<<t<<" "<<x<<' '<<y<<" "<<gcd(x,y)<<endl;
		ans=min(ans,x*y/gcd(x,y));
		printf("%lld\n",ans);
	}
	return 0;
} 
