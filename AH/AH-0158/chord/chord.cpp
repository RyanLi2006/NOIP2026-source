#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll ans, a, b, c;
void try_(long long x)
{
	long long a1, b1;
	b1 = b % x ? (b / x + 1) * x: b;
	a1 = b1 + c;
	ans = min(ans, a1 * b1 / x);
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);	cout.tie(0);
	int cu, t;
	cin >> cu >> t;
	for (int i = 1; i <= t; i++){
		cin >> a >> b;
		if (a < b)swap(a, b);
		if (a == b){
			cout << a << '\n';
			continue;
		}
		if (a - b == 1){
			cout << a * b << '\n';
			continue;
		}
		c = a - b;
		ans = a * b;
		for (ll i = 1; i * i <= c; i++){
			if (c % i == 0){
				try_(i);
				try_(c / i);
			}
		}
		cout << ans << '\n';
	}
	cout.flush();
	fclose(stdin);	fclose(stdout);
	return 0;
}
