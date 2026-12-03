#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf = 1e18;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	ll subtask,tasks;
	cin>>subtask>>tasks;
	ll a,b,x;
	while(tasks--){
		cin>>a>>b;
		ll ans = inf;
		if(abs(a - b) == 1){
			ans = a * b;
			cout<<ans<<"\n";
			continue;
		}
		for(x = 0;x <= abs(a - b);x++){
			ll res = (a + x) / (__gcd(a + x,b + x)) * (b + x);
			ans = min(ans,res);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
