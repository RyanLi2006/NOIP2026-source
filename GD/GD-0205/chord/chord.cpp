#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;

ll gcd(ll x, ll y){
	if(y==0) return x;
	return gcd(y, x%y);
}

int main(){
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int c, T;
	cin >> c >> T;
	while(T--){
		ll a, b;
		cin >> a >> b;
		if(a<b){
			swap(a, b);
		}
		ll ans=a*b/gcd(a, b);
		if(a!=b){
			ll x=(a-b)-b%(a-b);
			ans=min(ans, (a+x)*(b+x)/gcd(a+x, b+x));	
			ll k=a/b;
			if(k!=1){
				while((a-b*k)%(k-1)!=0 && k-2!=0) k--;
				x=(a-b*k)/(k-1);
				ans=min(ans, (a+x)*(b+x)/gcd(a+x, b+x));	
			}
		}
		cout << ans << '\n';
	}
	
	return 0;
}
