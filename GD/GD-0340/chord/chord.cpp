#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e9;
int c, t, x, y;
inline ll solve(int x, int y, int d){//对(x-y)分解因数，枚举gcd 
	int a, b;
	ll ans = 1ll*x*y;
	for(int i=1,j; i*i<=d; ++i){
		if(d%i == 0){
			a=(x+i-1)/i, b=(y+i-1)/i;
			ans = min(ans,1ll*i*a*b);
			j = d/i;
			a=(x+j-1)/j, b=(y+j-1)/j;
			ans = min(ans,1ll*j*a*b);
		}
	}
	return ans;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &x, &y);
		if(x < y) swap(x, y);
		if(x == y) printf("%d\n", x);
		else printf("%lld\n", solve(x,y,x-y));
	}
	return 0;
}
