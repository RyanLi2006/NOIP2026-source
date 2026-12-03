#include <bits/stdc++.h>

using namespace std;

long long gcd(long long a, long long b) {
	while (b != 0) {
	    auto newb = a % b;
	    a = b;
	    b = newb;
	}
	
	return a;
}

long long gdd(long long a, long long b) {
    auto g = gcd(a, b);
    
    return a * b / g;
}

bool isprime(long long x) {
    for (int k = 2; k <= sqrt(x) + 1; ++k) {
		if (x % k == 0) return false;
	}
	
	return true;
}

vector<long long> pfactors(long long d) {
    vector<long long> result = {};
    
    long long k = 2;
    while (d != 1) {
    	if (d % k == 0) {
		    result.push_back(k);
		    d /= k;
		    continue;
		}
		else {
			do { ++k; } while (!isprime(k));
		}
	}
    
    return result;
}
vector<long long> rfactors2(long long d) {
	auto p = pfactors(d);
	
	vector<long long> result = {};
	for (auto r : p) {
		result.push_back(d);
		d /= r;
	}
	return result;
}
vector<long long> rfactors(long long d) {
	auto p = pfactors(d);
	
	map<long long, int> pcount;
	
	for (auto k : p) {
		pcount[k]++;
	}
	
	vector<long long> result = {};
	
	vector<int> ppcount = {};
	vector<int> mxcount = {};
	vector<long long> fcts = {};
	for (auto pp : pcount) {
		ppcount.push_back(0);
		mxcount.push_back(pp.second);
		fcts.push_back(pp.first);
	}
	
	auto inc = [&]() {
	    auto pos = ppcount.size() - 1;
	    
	    while (pos >= 0) {
	    	if (ppcount[pos] < mxcount[pos]) {
	    		++ppcount[pos];
	    		return true;
			}
			else {
				if (pos == 0) {
					return false;
				}
				ppcount[pos] = 0;
				--pos;
			}
		}
		
		return false;
	};
	
	do {
		auto v = d;
		
		for (int i = 0; i < fcts.size(); ++i) {
			int fct = fcts[i];
			int cnt = ppcount[i];
			
			while (cnt > 0) {
				v /= fct;
				--cnt;
			}
		}
		
		if (v == 1) {
			continue;
		}
		result.push_back(v);
	} while (inc());
	
	return result;
}

long long next(long long x, long long fct) {
	auto target = fct;
	while (target < x) {
		target += fct;
	}
	
	return target;
}

void solve() {
	long long a, b;
	cin >> a >> b;
	
	long long x = min(a, b);
	long long y = max(a, b);
	
	if (y - x == 1) {
	    cout << a * b << endl;
	}
	else if (y == x || x == 1) {
	    cout << y << endl;
	}
	else {
		auto oldmin = x;
		auto oldmax = y;
		auto delta = y - x;
		
		auto current = gdd(x, y);
		
		if (isprime(delta)) {
			auto target = next(x, delta);
		    current = min(current, gdd(target, oldmax + (target - x)));
		}
		else {
			auto ff = rfactors2(delta);
			if (delta <= 1001) {
				ff = rfactors(delta);
			}
			for (auto f : ff) {
				auto target = next(x, f);
		    	current = min(current, gdd(target, oldmax + (target - x)));
			}
		}
		
	    cout << current << endl;
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int p, T;
	cin >> p >> T;
	
	for (int _ = 0; _ < T; ++_) {
	    solve();
	}
}
