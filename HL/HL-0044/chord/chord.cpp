#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
vector<int> f;
ll lcm(ll a, ll b){
	return a/__gcd(a, b)*b;
}
void solve(){
	f.clear();
	ll a, b; cin >> a >> b;
	if(a > b)swap(a, b);
	ll c = b-a;
	if(c == 0){
		cout << a << '\n';
		return;
	}
	if(a >= c){
		ll tmp1 = a/c, tmp2 = b/c;
		if(a % c != 0)tmp1++;
		if(b % c != 0)tmp2++;
		cout << lcm(tmp1*c, tmp2*c) << '\n';
	}else{
		for(int i = 1; i*i <= c; i++){
			if(c % i == 0){
				f.push_back(i);
				f.push_back(c/i);
				if(i >= a){
					cout << lcm(i, i+c) << '\n';
					return;
				}
			}
		}
		sort(f.begin(), f.end());
		ll i = (*lower_bound(f.begin(), f.end(), a));
		cout << lcm(i, i+c) << '\n';
	}
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, T; cin >> c >> T;
	while(T--)solve();
	return 0;
}
