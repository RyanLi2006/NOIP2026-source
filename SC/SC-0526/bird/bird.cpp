#include <iostream>
#include <vector>
#include <queue>
using ll = long long;

const int N = 5005, M = 130005, P = 1000000007;

int n, d;
ll p, ans, cf[N];
bool vs[M];
std::vector<int> a, b, c;
std::queue<std::vector<int>> q;

int hash(std::vector<int> &x)
{
	int ans = 0;
	for(int u : x) ans = ans * 7 + u;
	return ans;
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int cid, t;
	std::cin >> cid >> t;
	while(t--) {
		std::cin >> n >> p, cf[0] = 1, ans = 0;
		for(int i = 1; i <= n * n; ++i) cf[i] = (cf[i - 1] * p) % P;
		for(int i = 0; i < M; ++i) vs[i] = false;
		a.clear(), a.push_back(0);
		for(int i = 1; i <= n; ++i) std::cin >> d, a.push_back(d);
		vs[hash(a)] = true, q.push(a);
		while(q.size()) {
			b = q.front(), q.pop(), d = 0;
			for(int x : b) d += x;
			(ans += cf[d]) %= P;
			for(int i = 1; i <= n; ++i)
				for(int j = 1; j <= i; ++j)
					for(int k = i; k <= n; ++k) {
						c = b;
						for(int h = j; h <= k; ++h) c[h] = i;
						d = hash(c); 
						if(!vs[d]) vs[d] = true, q.push(c); 
					}
		}
		std::cout << ans << '\n';
	}
}