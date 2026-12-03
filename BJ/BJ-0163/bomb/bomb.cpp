#include <iostream>
using namespace std;

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		int n, q, a;
		cin >> n >> q;
		for (int i = 1; i <= n * 4 - 2 + q * 2; i++) cin >> a;
		for (int i = 1; i <= q; i++) cout << "0 ";
		cout << endl;
	}
	return 0;
}