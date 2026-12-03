#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,pyc;
inline void solve(int d){
	int x = (a % d == 0 ? 0 : a / d * d + d - a);
	pyc = min(pyc,(a + x) / d * (b + x));
}signed main(){
	ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;pyc = 1e18;
		if(a > b) swap(a,b);
		if(a == b){
			cout << a << "\n";
			continue;
		}for(int d = 1;d * d <= b - a;++d){
			if((b - a) % d == 0){
				solve(d);
				if((b - a) / d != d) solve((b - a) / d);
			}
		}cout << pyc << "\n";
	}return 0;
}