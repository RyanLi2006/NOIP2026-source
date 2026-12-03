#include<iostream>
#include<cmath>
#include<vector>
using namespace std;
int c, t;
int a, b;
vector<int>ys;
void yinshu(int x)  //求x的所有因数 
{
	if (x == 0) return;
	if (x < 0) x = -x;
	for (int i = 1; i <= sqrt(x); i++)
	{
		if (x % i == 0)
		{
			ys.push_back(i);
			ys.push_back(x / i);
		}
	}
	ys.push_back(1);
	ys.push_back(x);
}
long long gcd(int a, int b)
{
	if (b == 0) return 1ll * a;
	return gcd(b, a % b);
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		ys.clear();
		vector<int>().swap(ys);
		yinshu(b - a);
		long long ans = 1ll * a * b / gcd(a, b);
		for (const int i : ys)
		{
			int x = i - a % i;
			long long res = 1ll * (a + x) * (b + x) / gcd(a + x, b + x);
			ans = min(ans, res);
		}
		cout << ans << endl;
	}
	return 0;
}