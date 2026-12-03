#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t;
ll a,b;
ll ans = 0;

void solve(ll x){
	ll X = b;
	X %= x;
	X = x - X;
	if(X == x){
		
		X = 0;
	}
	ans = min(ans,1LL * (a + X) * (b + X) / __gcd(a + X,b + X));
//	printf("%d %d %d\n",x,X,ans);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(;t--;){
		scanf("%lld%lld",&a,&b);
		if(b < a){
			swap(a,b);
		}
		ans = a * b / __gcd(a,b);
		ll a2 = b - a;
		for(ll i = 1;i * i <= a2;i++){
			if(a2 % i == 0){
				solve(i);
				solve(a2 / i);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}