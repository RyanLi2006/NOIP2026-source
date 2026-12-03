

#include <cstdio>
#include <iostream>
#include <set>
#include <vector>

using namespace std;

constexpr long long Mod = 1e9 + 7;

int c;
int t;
int n;
long long p;
vector<long long> nums;
set<vector<long long>> mp;
long long res;

long long my_pow (long long a, long long n) {
	long long ans = 1;
	while (n) {
		if (n & 1) {
			ans = ans * a % Mod;
		}
		a = a * a % Mod;
		n >>= 1;
	}
	return ans;
}

void dfs () {
	if (mp.count(nums)) {
		return;
	}
	mp.insert(nums);
	long long ans = 0;
	for (auto num : nums) {
		ans += num;
	}
	ans = my_pow (p, ans);
	res = (res + ans) % Mod;
	
	vector<long long> t = nums;
	for (int l = 1; l <= n; l++) {
		for (int r = l; r <= n; r++) {
			for (int i = l; i <= r; i++) {
				for (int j = l; j <= r; j++) {
					nums[j - 1] = i;
				}
				dfs ();
				nums = t;
			}
		}
	}
}

int main () {
	
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	
	scanf ("%d%d", &c, &t);
	for (int index = 1; index <= t; index++) {
		scanf ("%d%lld", &n, &p);
		long long num;
		nums.clear();
		for (int i = 1; i <= n; i++) {
			scanf ("%lld", &num);
			nums.push_back(num);
		}
		mp.clear();
		res = 0;
		dfs ();
		printf ("%lld\n", res);
	}
	
	return 0;
}