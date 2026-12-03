#include <bits/stdc++.h>
#define int int64_t

const int maxn = 7;
const int maxstates = 7 * 7 * 7 * 7 * 7 * 7 + 100;
const int mod = 1000000007;

int c, t, n, p, a[maxn];
std::vector<std::vector<int>> states;
std::vector<int> valids;

int index(std::vector<int> p) {
	return std::lower_bound(states.begin(),
		states.end(), p) - states.begin();
}

int power(int b, int e) {
	if (e == 0) return 1;
	int son = power(b, e >> 1);
	if (e & 1) return son * son % mod * b % mod;
	return son * son % mod;
}

int remember(std::vector<int> v) {
	int sum = 0;
	for (auto i : v) sum += i;
	return power(p, sum);
}

std::vector<int> graph[maxstates]; 

std::vector<int> current;
void dfstates(int cur) {
	if (cur == n + 1) {
		states.push_back(current);
		valids.push_back(false);
	} else {
		for (int i = 0; i <= n; i++) {
			current.push_back(i);
			dfstates(cur + 1);
			current.pop_back();
		}
	}
}

std::string format(const std::vector<int>& v) {
	std::string s = "{";
	for (int i = 0; i < v.size(); i++) {
		s += std::to_string(v[i]);
		if (i + 1 != v.size()) s += ","; 
	} return s += "}";
}

int sum = 0;
void dfsvalid(const std::vector<int>& x) {
//	std::cerr << "dfsvalid(" << format(x) << ")\n";
	int id = index(x);
	valids[id] = true;
	sum += remember(x);
	sum %= mod;
	
	for (auto to : graph[id]) {
//		std::cerr << " TO " << to;
//		std::cerr << ", " << format(states[to]) << ";\n"; 
		if (!valids[to]) 
			dfsvalid(states[to]);
	}
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	std::cin >> c >> t;
	
	while (t -- ) {
		for (int i = 0; i < maxstates; i++)
			graph[i].clear();
		
		std::cin >> n >> p;
		std::vector<int> tmp;
		for (int i = 1; i <= n; i++) {
			std::cin >> a[i];
			tmp.push_back(a[i]); 
		} 
		
		states.clear();
		valids.clear();
		dfstates(1);
		std::sort(states.begin(), states.end());
		
		for (auto vc : states) {
//			std::cerr << "[-]: " << format(vc) << ";\n";
			int id = index(vc);
			for (int l = 0; l < n; l++)
				for (int r = l; r < n; r++)
					for (int x = l; x <= r; x++) {
						std::vector<int> newvc = vc;
						for (int i = l; i <= r; i++) 
							newvc[i] = x + 1;
						graph[id].push_back(index(newvc));
//						std::cerr << "[->] " << format(vc) << "->" << format(newvc) << ";\n";
					}
		} 
		
		sum = 0;
		dfsvalid(tmp);
		std::cout << sum << std::endl;
	}
	
	return 0;
}
