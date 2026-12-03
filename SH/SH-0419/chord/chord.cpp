#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,ans;
vector <ll> now,cnt;
ll gcd(ll x,ll y) {
	if(!y) return x;
	return gcd(y,x % y);
}
void dfs(ll pos,ll sum) {
	if(pos == (ll)now.size()) {
		ll tmp = (b + sum - 1) / sum; tmp = tmp * sum - b;
//		cout<<sum<<" "<<tmp<<'\n';
		ans = min(ans,(a + tmp) * (b + tmp) / sum);
		return;
	}
//	cout<<pos<<" "<<now[pos]<<" "<<cnt[pos]<<'\n';
	ll tmp = 1;
	for(ll i = 0;i <= cnt[pos];i++) {
		dfs(pos + 1,sum * tmp);
		tmp *= now[pos];
	}
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		now.clear(); cnt.clear();
		ans = a * b / gcd(a,b);
		if(a > b) swap(a,b);
		ll tmp = b - a;
		for(ll i = 2;i * i <= tmp;i++) {
			if(tmp % i == 0) {
				ll cntt = 0;
				while(tmp % i == 0) {
					tmp /= i; cntt++;
				}
				now.push_back(i); cnt.push_back(cntt);
			}
		}
		if(tmp > 1) {
			now.push_back(tmp); cnt.push_back(1);
		}
		dfs(0,1);
		cout<<ans<<'\n';
	}
	return 0;
}
