#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b,ans;
void solve(ll mid){
	if(a % mid == 0){
		ans = min(ans,a*b/mid);
	}
	else{
		ll x = mid+(a/mid*mid)-a;
		ans = min(ans,(a+x)*(b+x)/mid);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans = 1e18;
		scanf("%lld%lld",&a,&b);
		if(a == b){
			printf("%lld\n",a);
			continue;
		}
		ll x = abs(a-b);
		for(ll i = 1;i * i <= x;++i){
			if(x % i == 0){
				solve(i);
				solve(x/i);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999*/