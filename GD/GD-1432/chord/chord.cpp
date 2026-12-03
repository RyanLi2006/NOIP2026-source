#include<bits/stdc++.h>
#define ll long long

using namespace std;
const int N = 0 + 10;

ll a, b, x = 0;

ll Gcd(ll a, ll b) {
	while (b > 0) {
		ll B = b;
		b = a % b;
		a = B;
	}
	return a;
}

void Finish(ll X, ll &minn) {
	ll Div = b / X;
	if (b % X != 0)
		Div++;
	
	ll newb = Div * X;
	ll newx = newb - b;
	ll sum = (a + newx) / Gcd((a + newx), (b + newx)) * (b + newx);
	
	if (sum < minn)
		minn = sum, a += newx, b += newx;
}

void solve() {
	x = 0;
	
	cin >> a >> b;
	
	if (a == b) {
		cout << a << "\n";
		return ; 
	}
	
	if (b > a) 
		swap(a, b);
	
	ll minn = a / Gcd(a, b) * b;
	
	ll diff = a - b;
	
	vector<ll> pre;
	
	for (ll i = 1; i <= sqrt(diff); i++) {
		if (diff % i == 0) {
			ll A = diff / i, B = i;
			pre.push_back(A);
			if (i != diff / i)
				pre.push_back(B);
		}
	}
	
	sort(pre.begin(), pre.begin() + pre.size());
	
	for (ll p : pre)
		Finish(p, minn);
	
	cout << minn << "\n";
}

int main() {
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int C, t;
	cin >> C >> t;
	while (t--)
		solve();
	
	return 0;
}
