#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,d,ans;
#undef int
int main()
#define int long long
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a == b)
		{
			cout << a << '\n';
			continue;
		}
		ans = a*b;
		if (a > b)
			swap(a,b);
		d = b-a;
		for (int i = 1,j;i*i <= d;i++)
			if (d%i == 0)
			{
				ans = min(ans,((a-1)/i+1)*((b-1)/i+1)*i);
				j = d/i;
				ans = min(ans,((a-1)/j+1)*((b-1)/j+1)*j);
			}
		cout << ans << '\n';
	}
	return 0;
}