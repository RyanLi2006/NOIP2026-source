#include <algorithm>
#include <cstdint>
#include <fstream>
#include <vector>

constexpr int64_t Mod = 1000000007;

int main() {
	using namespace std;
	ifstream cin("bird.in");
	ofstream cout("bird.out");
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		int n;
		int64_t p;
		cin >> n >> p;
		vector<int> zero;
		for(int i = 0; i < n; i++)
		{
			int val;
			cin >> val;
			if(!val)
				zero.push_back(i);
		}

		vector<int64_t> pow(n * n + 1);
		pow[0] = 1;
		for(int i = 0; i < n * n; i++)
			pow[i + 1] = pow[i] * p % Mod;

		vector<vector<int64_t>> sel(n + 1);
		for(int i = 1; i <= n; i++)
		{
			sel[i].assign(i * i + 1, 0);
			sel[i][0] = 1;
			for(int j = 0; j < i; j++)
			{
				vector<int64_t> nxt(i * i + 1, 0);
				for(int k = 1; k <= i; k++)
					for(int tot = k; tot <= i * i; tot++)
						nxt[tot] += sel[i][tot - k];
				for(auto& i : nxt)
					i %= Mod;
				sel[i].swap(nxt);
			}
		}

		int64_t ans = 0;
		for(unsigned stat = 0; stat < 1u << zero.size(); stat++)
		{
			vector<pair<int, int>> segs;
			int last = 0;
			for(int i = 0; i < zero.size(); i++)
				if(stat >> i & 1)
				{
					if(last < zero[i] - 1)
						segs.emplace_back(last, zero[i] - 1);
					last = zero[i] + 1;
				}
			if(last < n)
				segs.emplace_back(last, n - 1);
			int64_t res = 1;
			for(auto seg : segs)
			{
				int len = seg.second - seg.first + 1;
				int64_t sum = 0;
				for(int j = len; j <= len * len; j++)
					sum += pow[j + seg.first * len] * sel[len][j] % Mod;
				sum %= Mod;
				res = res * sum % Mod;
			}
			ans += res;
		}
		ans %= Mod;
		cout << (ans + Mod) % Mod << endl;
	}
	return 0;
}
