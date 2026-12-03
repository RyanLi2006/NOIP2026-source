#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 25 + 9;
const ll INF = 1e17 + 9, MOD = 1e9 + 7;
#define re(i, n) for(ll i = 1; i <= n; i++)
#define rr(i, l, r) for(ll i = l; i <= r; i++)
ll c, t;
ll n, p;
array<ll, 17> x;
map<array<ll, 17>, bool> mp;
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin>>c>>t;
	while(t--) {
		cin>>n>>p;
		re(i, n) cin>>x[i];
		queue<array<ll, 17>> q;
		q.push(x);
		ll ans = 0;
		mp.clear();
		mp[x] = 1;
		while(!q.empty()) {
			auto a = q.front();
			ll sum = 0;
			re(i, n) sum += a[i]; 
			ll mul = 1;
			while(sum--) mul = mul * p % MOD;
			ans = (ans + mul) % MOD;
			auto tmp = a;
			q.pop();
			re(i, n) {
				re(l, i) {
					rr(r, i, n) {
						tmp = a;
						rr(j, l, r) tmp[j] = i;
						if(mp[tmp]) continue;
						q.push(tmp);
						mp[tmp] = 1;
					}
				}
			}
		}
		cout<<ans<<endl; 
	}
	return 0;
}

