#include <bits/stdc++.h>
#define int long long
using namespace std;
const int INF = 1e18;
int a,b;
void solve(){
	//min (a+x) * (b+x) / (b-a)
	int k = b - a;
	int ans = (a + k - a % k) * (b + k - a % k) / k;
	cout<<ans<<"\n";
}
void solve15(){
	int k = b - a;
	int ans = INF;
	for(int x = 0;x <= 5e5;x++){
		int t = __gcd(a + x,b + x);
		ans = min(ans,(a + x) * (b + x) / t);
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0) -> sync_with_stdio(0);
	int C,T;cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a > b) swap(a,b);//a < b
		if(b % a == 0){
			cout<<b<<"\n";
			continue;
		}
		if(C <= 15) solve15();
		else solve();
	} 
	return 0;
}
