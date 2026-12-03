#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

struct Prime{int x, a;};

vector<Prime> fenjie(int d)
{
	vector<Prime> ans;
	Prime p;
	for (int i = 2; i <= sqrt(d); i++)
	{
		if (d % i != 0) continue;
		p.x = i, p.a = 0;
		while (d % i == 0) d /= i, p.a++;
		ans.push_back(p);
	}
	if (d != 1)
	{
		p.x = d, p.a = 1;
		ans.push_back(p);
	}
	return ans;
}

unsigned long long min(unsigned long long a, unsigned long long b)
{
	return (a < b ? a : b);
}

vector<int> NumList;
void GetList(vector<Prime> &p, int now, int num)
{
	if (now >= p.size())
	{
		NumList.push_back(num);
		return;
	}
	for (int i = 0; i <= p[now].a; i++)
	{
		GetList(p, now + 1, num);
		num *= p[now].x;
	}
}

int main()
{
	ios::sync_with_stdio(false);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t, a, b, x;
	unsigned long long ans;
	cin >> c >> t;
	vector<Prime> p;
	while (t--)
	{
		cin >> a >> b;
		if (a == b)
		{
			cout << a << endl;
			continue;
		}
		if (a > b) swap(a, b);
		p = fenjie(abs(a - b));
		NumList.clear();
		GetList(p, 0, 1);
		ans = -1;
		for (int i = 0; i < NumList.size(); i++)
		{
			x = NumList[i] - a % NumList[i];
			if (x == NumList[i]) x = 0;
			ans = min(ans, 1ll * (a + x) * (b + x) / NumList[i]);
		}
		cout << ans << endl;
	}
	return 0;
}