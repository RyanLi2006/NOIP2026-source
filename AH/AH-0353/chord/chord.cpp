#include <bits/stdc++.h>
using namespace std;

long long m[50005];
long long gcd(long long x, long long y){
	if(y == 0) return x;
	return gcd(y, x % y);
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t --){
		long long a, b;
		cin >> a >> b;
		if(a == b){
			cout << a << endl;
			continue;
		}
		memset(m, 0ll, sizeof m);
		if(a > b){
			long long t = a;
			a = b; b = t;
		}
		long long k = b - a, cnt = 0;
		for(int i = 1; i <= sqrt(k); i ++){
			if(k % i == 0){
				m[++ cnt] = i;
				if((k/i) != i) m[++ cnt] = k/i;
			}
		}
		sort(m + 1, m + 1 + cnt);
		if(a <= k){
			long long q1 = 0ll;
			for(int i = 1; i <= cnt; i ++){
				if(m[i] >= a){
					q1 = m[i];
					break;
				}
			}
			long long q2 = q1 + k;
			cout << q1 * q2 / gcd(q1, q2) << endl;
		}
		else{
			long long ans = LLONG_MAX, q1 = 0ll, q2 = 0ll;
			for(int i = 1; i <= cnt; i ++){
				q1 = (a / m[i] * m[i]);
				if(a % m[i] != 0) q1 += m[i];
				q2 = q1 + k;
				ans = min(ans, q1 * q2 / gcd(q1, q2));
			}
			cout << ans << endl;
		}
	}
	return 0;
}
