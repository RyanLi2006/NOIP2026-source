#include <iostream>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <unordered_map>
#include <vector>
#include <climits>

#define int long long

using namespace std;

int T, c;
int a, b;
vector<int> sums;
vector<int> Div;
unordered_map<int, int> mp;
vector<int> primes;

const int INF = LONG_LONG_MAX, N = 1e9;

bool isPrime(int x) {
	if (x < 2) return false;
	else {
		for (int i = 2; i <= x / i; ++ i) {
			if (x % i == 0) return false;
		}
	}
	
	return true;
}

void dfs(int p, int cnt, int res) {
	if (p == Div.size()) {
		sums.push_back(res);
		return;
	}
	int t = res;
	for (int i = 0; i <= mp[Div[p + 1]]; ++ i) {
		dfs(p + 1, i, t);
		t *= Div[p + 1];
	}
	
	return;
}

//void euler() {
//	for (int i = 2; i <= 10; ++ i) {
//		if (!st[i]) {
//			primes.push_back(i);
//		}
//		
//		for (int j = 0; j < primes.size(); ++ j) {
//			st[primes[j] * i] = true;
//			if (i % primes[j] == 0) break;
//		}
//	}
//	
//	return;
//}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
//	euler();
	
//	for (int i = 0; i < primes.size(); ++ i) cout << primes[i] << endl;
//	cout << primes.size() << endl;
		
	cin >> c >> T;
	while (T --) {
		int ans = INF;
		cin >> a >> b;
		if (a > b) swap(a, b);
		
		if (a == b) {
			cout << a << endl;
			continue;
		} else if (b % a == 0) {
			cout << b << endl;
			continue;
		} else if (b - a == 1) {
			cout << a * b << endl;
			continue;
		}
		
		mp.clear();
		Div.clear();
		
		int sub = b - a;
		int sub2 = sub;
		
		int s;
		if (isPrime(sub)) s = sub;
		else s = 2;
		for (; s <= sub; ++ s) {
			if (!isPrime(s)) continue;
			if (sub % s == 0) {
				int cnt = 0;
				while (sub % s == 0) {
					++ cnt;
					sub /= s;
				}
				
				mp[s] = cnt;
				Div.push_back(s);
			}
		}
		
		if (isPrime(sub)) {
			Div.push_back(sub);
			mp[sub] ++;
		}
		
//		for (int i = 0; i < Div.size(); i ++) {
//			cout << Div[i] << ' ' << mp[Div[i]] << endl;
//		}
		
//		int i = 0, sum = 1;
//		for (; i < Div.size(); i ++) {
//			while (sum < b && mp[Div[i]] != 0) {
//				sum *= Div[i];
//			}
//			
//			if (sum >= b) break;
//		}
//		cout << sum << endl;
		sums.clear();
		dfs(-1, 0, 1);
//		cout << "FUCK" << ' ' << sums.size() << endl;
		
//		for (int i = 0; i < sums.size(); i ++) cout << sums[i] << endl;
		
//		int sum = 1;
//		for (int i = 0; i < Div.size(); i ++) {
//			while (mp[Div[i]]) {
//				mp[Div[i]] --;
//				sum *= Div[i];
//				int t = ((sub2 / sum) + 1) * sum;
//				if (__gcd(t, sub2) != sum) continue;
//				if (t < b) continue;
//				else {
//					int x = t - b;
//					int gcd = __gcd(sub2, t);
//					
////					cout << a + b << endl;
////					cout << x << endl;
////					cout << gcd << endl << endl;
//					
//					ans = min(ans, ((((a + b) * (a + b) - (a * a) - (b * b)) / 2) + (a + b) * x + (x * x)) / gcd);
//				}
//			}
//		}
		
		for (int i = 0; i < sums.size(); ++ i) {
			int sum = sums[i];
//			int t = ((sub2 / sum) + 1) * sum;
			
//			for (int i = 1; t < b; i ++) {
//				t = ((sub2 / sum) + i) * sum;
//			}
			int l = 1, r = 1000000001;
			while (l < r) {
				int mid = (l + r) >> 1;
				if (((sub2 / sum) + mid) * sum >= b) r = mid;
				else l = mid + 1;
			}
			int t = ((sub2 / sum) + l) * sum;
			
//			cout << t << endl;
			
			if (__gcd(t, sub2) != sum) continue;
			if (t < b) continue;
			else {
				int x = t - b;
				int gcd = __gcd(sub2, t);
//				cout << ((((a + b) * (a + b) - (a * a) - (b * b)) / 2) + (a + b) * x + (x * x)) / gcd << endl;
				ans = min(ans, ((((a + b) * (a + b) - (a * a) - (b * b)) / 2) + (a + b) * x + (x * x)) / gcd);
			}
		}
		
//		int t = (a + b) * (a + b) - (a * a) - (b * b);
		cout << ans << endl;
	}
	
	return 0;
}

/*
0 4
1 1
1000 1
4 13
999 1000

0 1
999990000 1000000000
*/

// God blesses me
