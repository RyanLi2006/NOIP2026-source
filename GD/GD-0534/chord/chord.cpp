#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c; cin>>c;
	int T; cin>>T;
	while(T--){
		int a; cin>>a;
		int b; cin>>b;
		if(a > b) swap(a,b);
		int d = b - a;
		if(d == 0){
			cout<<a<<'\n';
			continue;
		}
		if(a <= d){//O(sqrt(d))
			int res = d;
			for(int i = 1;i*i<=d;i++){
				if(d % i == 0){
					int u = i;
					int v = d / i;
					if(u >= a) res = min(res,u);
					if(v >= a) res = min(res,v);
				}
			}
			cout<<res - a + b<<'\n';
		}
		else{//O(1),d < a
			int cnt = a / d + (a % d != 0);
			int p = cnt * d;
			int res = p - a;
			a += res,b += res;
			int ans = a / __gcd(a,b) * b;
			cout<<ans<<'\n';
		}
	}
	return 0;
}
