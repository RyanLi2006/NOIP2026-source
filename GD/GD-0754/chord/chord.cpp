#include<bits/stdc++.h>
using namespace std;
int c;
void solve(){
	long long a,b;
	cin >> a >> b;
	if(a > b) swap(a,b);
	long long k = b - a;
	vector<long long> v;
	long long ans = (1ll*(a)*(b))/__gcd(a,b);
	for(long long i=1;1ll*i*i<=k;i++){
		if(k%i == 0){
			v.push_back(i),v.push_back(k/i);
		}
	}
	for(auto &i : v){
		long long x = (((a-1)/i) + 1)*i;
		long long y = b + x - a;
		ans = min(ans,(1ll*x*y)/__gcd(x,y));
	}
	cout << ans << '\n';
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;
	cin >> c >> T;
	while(T--) solve();
	return 0;
} 
