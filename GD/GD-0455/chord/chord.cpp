#include <bits/stdc++.h>
#define fi first
#define se second
#define inf 0x3f3f3f3f
#define infLL 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 i128;
typedef pair<int,int> pii;

ll gcd(ll a, ll b){
	if(a%b == 0) return b;
	return gcd(b, a%b);
}

void solve(){
	ll a, b;
	cin>>a>>b;
	if(a > b) swap(a, b); 
	ll d = b - a;
//	cout<<"d="<<d<<'\n';
	if(a == 1 || d == 0){
		cout<<b<<'\n';
		return;
	}
	if(d == 1){
		cout<<a*b<<'\n';
		return;
	}
	ll ans = a * b / gcd(a, b);
	for(int i=1;i*i<=d;i++){
		if(d%i == 0){
//			cout<<"find i="<<i<<'\n';
			if(i >= a) ans = min(ans, i+d);
			ll t = d / i;
			if(t >= a) ans = min(ans, t+d);
		}
	}
	ans = min(ans, (a/d+1) * (a/d+2)*d);
	cout<<ans<<'\n';
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	int CASE, T;
	cin>>CASE>>T;
	while(T--){
//		ll a, b;
//		cin>>a>>b;
//		ll d = myabs(a - b);
//		for(int i=1;i<=CASE;i++){
//			cout<<"a="<<i<<": "<<i*(i+d)/gcd(i, i+d)<<'\n';
//		}
		solve();
	}
	
	return 0;
}
/*
*/
