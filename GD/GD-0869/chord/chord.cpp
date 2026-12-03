#include<bits/stdc++.h>
using namespace std;

long long gcd(long long a,long long b) {
	if (a < b) swap(a,b);
	if (b == 0) return a;
	return gcd(b,a%b);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); 
	int cst,T;
	cin >> cst >> T;
	while (T--) {
		long long a,b;
		cin >> a >> b;
		if (a == b) {
			cout << a << "\n";
			continue;
		}
		if (a < b) swap(a,b);
		if (a - b >= b) {
			long long c = (a - b) / b;
			vector<long long> bs,bs1,bs2;
			for (int i = 1; i * i <= a - b; i++) {
				if ((a - b) % i == 0) {
					bs1.push_back(i);
					if ((a - b) / i != i) bs2.push_back((a-b)/i);
				}
			}
			reverse(bs2.begin(),bs2.end());
			bs = bs1;
			for (int i = 0; i < bs2.size(); i++) bs.push_back(bs2[i]); 
			long long x;
			for (int i = 0; i < bs.size(); i++) {
				if (bs[i] >= b) {
					x = bs[i] - b;
					break;
				}
			}
			cout << a+x << "\n";
		} else {
			long long p = (b + (a - b) - 1) / (a - b);
			long long x = p * (a - b) - b;
			long long ans = (a + x) * (b + x) / (a - b);
			cout << ans << "\n"; 
		}
	}
} 
