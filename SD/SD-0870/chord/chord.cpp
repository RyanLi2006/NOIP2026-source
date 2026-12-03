#include <algorithm>
#include <cstdint>
#include <fstream>
#include <vector>

int main() {
	using namespace std;
	ifstream cin("chord.in");
	ofstream cout("chord.out");
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		int64_t a, b;
		cin >> a >> b;
		if(a < b)
			swap(a, b);
		int64_t ans = a / __gcd(a, b) * b;
		auto solve_diff = [&] (int64_t diff) {
			int64_t mina = (a + diff - 1) / diff * diff,
				minb = (b + diff - 1) / diff * diff;
			return mina / __gcd(mina, minb) * minb;
		};
		for(int64_t i = 1; i * i <= a - b; i++)
			if((a - b) % i == 0)
				ans = min({ans, solve_diff(i), solve_diff((a - b) / i)});
		cout << ans << endl;
	}
	return 0;
}
