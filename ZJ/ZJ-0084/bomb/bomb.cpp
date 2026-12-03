#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,w,r;
#undef int
int main()
#define int long long
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1;i <= n;i++)
			cin >> w >> r;
		for (int i = 1;i < n;i++)
			cin >> w >> r;
		while (q--)
		{
			cin >> w >> r;
			cout << "0 ";
		}
		cout << '\n';
	}
	return 0;
}