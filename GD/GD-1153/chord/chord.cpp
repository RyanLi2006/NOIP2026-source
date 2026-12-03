#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <algorithm>
#include <cstring>
#include <cassert>
using namespace std;

vector<long long> fac;
template<typename T>
T Gcd(T a,T b){ return b == 0? a : Gcd(b,a % b); }
template<typename T>
T Lcm(T a,T b){ return a / Gcd(a,b) * b; }
void solve(){
	long long a,b;
	cin >> a >> b;
	if(a < b) swap(a,b);
	long long c = a - b;
	fac.clear();
	for(long long i = 1;i * i <= c;i++){
		if(c % i) continue;
		fac.emplace_back(i);
		if(c / i != i) fac.emplace_back(c / i);
	}
	long long ans = Lcm(1ll * a,1ll * b);
	for(auto g : fac){
		long long k = (b + g - 1) / g;
		long long x = k * g - b;
		long long G = Gcd(1ll * a - b,b + x);
		ans = min(ans,1ll * (a + x) / G * (b + x));
	}
	cout << ans << '\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios_base::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int c,TwT;
	cin >> c >> TwT;
	while(TwT--) solve();
	return 0;
}