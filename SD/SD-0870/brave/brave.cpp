#include <algorithm>
#include <cstdint>
#include <fstream>
#include <vector>

int main() {
	using namespace std;
	ifstream cin("brave.in");
	ofstream cout("brave.out");
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		int n, q;
		cin >> n >> q;
		vector<pair<int64_t, int64_t>> item(n);
		for(auto& i : item)
			cin >> i.second;
		for(auto& i : item)
			cin >> i.first;
		auto dual_cmp = [] (pair<int64_t, int64_t> c, pair<int64_t, int64_t> y) {
			return c.first < y.first;
		};
		if(15 <= c && c <= 17)
		{
			vector<int64_t> sum(n + 1);
			sum[0] = 0;
			for(int i = 0; i < n; i++)
				sum[i + 1] = sum[i] + item[i].second;
			vector<int64_t> pre_max(n);
			pre_max[0] = item[0].second;
			for(int i = 1; i < n; i++)
				pre_max[i] = max(pre_max[i - 1], item[i].second - sum[i]);
			while(q--)
			{
				int64_t b, y, r;
				cin >> b >> y >> r;
				cout << b + sum[min(upper_bound(pre_max.begin(), pre_max.end(),
						b) - pre_max.begin(),
						upper_bound(item.begin(), item.end(), pair<int64_t, int64_t>{y + r, 10},
									dual_cmp) - item.begin())] << ' ';
			}
		}
		else
		{
			while(q--)
			{
				int64_t b, y, r;
				cin >> b >> y >> r;
				int right = lower_bound(item.begin(), item.end(), pair<int64_t, int64_t>{y, 0},
											dual_cmp) - item.begin();
				int left = right - 1;
				bool to_right = true;
				bool fail = false;
				while(true)
				{
					if(to_right)
					{
						if(right == n)
							break;
						if(item[right].first - y > r)
							break;
						r -= item[right].first - y;
						y = item[right].first;
						if(item[right].second > b)
						{
							to_right = false;
							if(fail)
								break;
							fail = true;
						}
						else
						{
							b += item[right].second;
							fail = false;
							++right;
						}
					}
					else
					{
						if(left == -1)
							break;
						if(y - item[left].first > r)
							break;
						r -= y - item[left].first;
						y = item[left].first;
						if(item[left].second > b)
						{
							to_right = true;
							if(fail)
								break;
							fail = true;
						}
						else
						{
							b += item[left].second;
							fail = false;
							--left;
						}
					}
				}
				cout << b << ' ';
			}
		}
		cout << '\n';
	}
	return 0;
}
