#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,a,b,T,ans,x;
int gcd(int a,int b){
	if(b == 0) return a;
	return gcd(b,a % b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		ans = a * b;
		if(a > b) swap(a,b);
		if(b - a == 1) ans = a * b;
		else if(b % a == 0) ans = b;
		else{
			x = b - a;
			for(int i = 1;i * i <= x;i++){
				if(x % i != 0) continue;
				ans = min(ans,(a + ((i - (b % i)) % i)) * (b + ((i - (b % i)) % i)) / i);
				ans = min(ans,(a + (((x / i) - (b % (x / i))) % (x / i))) * (b + (((x / i) - (b % (x / i))) % (x / i))) / (x / i));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
//Firrel luogu uid:530570
//求上电视 
