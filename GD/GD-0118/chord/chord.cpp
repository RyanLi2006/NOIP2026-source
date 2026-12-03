#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll ffgcd(ll a,ll b){
	return (a == 0 ? b : ffgcd(b % a,a));
}

void solve(){
	ll a,b; scanf("%lld%lld",&a,&b);
	if(a > b)
		swap(a,b);
	ll c = b - a,ans = a / ffgcd(a,b) * b;
	for(ll i = 1;i * i <= c;i++)
		if(c % i == 0){
			i = c / i;
			ll x = ((a - 1) / i + 1) * i - a;
			ll res = (a + x) / ffgcd(a + x,b + x) * (b + x);
			ans = min(ans,res);
			i = c / i;
			x = ((a - 1) / i + 1) * i - a;
			res = (a + x) / ffgcd(a + x,b + x) * (b + x);			
			ans = min(ans,res);
		}
	printf("%lld\n",ans);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t; scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0;
}
