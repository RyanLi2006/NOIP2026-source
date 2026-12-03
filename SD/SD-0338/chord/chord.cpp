#include <iostream>
#include <cmath>
#define int long long
using namespace std;

int c,t;

int gcd(int a,int b){
	while(a%b!=0){
		c = a%b;
		a = b;
		b = c;
	}
	return b;
}

int lca(int a,int b){
	return (a*b)/gcd(a,b);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		
		int delta = abs(a-b);
		
		if(delta==1){
			printf("%lld\n",a*b);
			continue;
		} 
		if(delta==0){
			printf("%lld\n",a);
			continue;
		}
		
		if(a%b==0 || b%a==0){
			printf("%lld\n",max(a,b));
			continue;
		}
		
		if(c>=1&&c>=9){
			int ans = 0;
			for(int i=1;i<=min(a,b);i++){
				ans = min(ans,lca(a+i,b+i));
			}
			printf("%lld\n",ans);
			continue;
		}
		
		//cout << gcd(a,b);
		int ans = delta*((max(a,b)/delta)+min(1ll,max(a,b)%delta));
		cout << ans << endl;
	}
	
	
	return 0;
}

