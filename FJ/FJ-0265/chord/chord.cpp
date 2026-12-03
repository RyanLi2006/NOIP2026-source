#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll num1,num2,c,t;
ll gcd(ll a,ll b){
	if(b == 0){
		return a;
	}
	return gcd(b,a % b);
}
ll solve(ll u,ll v){
	ll de = abs(u - v),ans = u * v / gcd(u,v),minn = 0;
	if(de == 0){
		ans = max(u,v);
		return ans;
	}
	while(minn <= de){
		if((max(u,v) + minn) % (min(u,v) + minn) == 0){
			ans = min(max(u,v) + minn,ans);
		} 
		minn++;
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for(int i = 1 ; i <= t ; i++){
		cin >> num1 >> num2;
		ll ret = solve(num1,num2);
		cout << ret << "\n";
	}
	return 0;
}
