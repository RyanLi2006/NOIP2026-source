#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
const int N = 5050;

int c, t;
int a[N];
signed main()
{
	//freopen("bird.in", "r", stdin);
	//freopen("bird.out", "w", stdout);
	cin >> c >> t;
	for(int i = 1; i <= t; ++i)
	{
		int n, p;
		cin >> n >> p;
		for(int j = 1; j <= n; ++j)
		{
			cin >> a[j];
		}
		if(n == 1 && a[1] == 0)
		{
			ans = 1 + p;
		}
		else if(n == 1 && a[1] == 1) ans = p;
		if(n == 2)
		{
			ans = 
		}
		cout << ans << "\n";
	}
	return 0;
}
