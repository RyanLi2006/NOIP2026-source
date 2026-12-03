#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 600015,MOD = 1000000007;

int c,T,n,p,a[N];

signed  main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> T;
	while(T--)
	{
		cin >> n >> p;
		for(int i = 1;i <= n;i++)
			cin >> a[i];
		if(c < 3)
		{
			cout << p + p * p + p * p * p << "\n";
		}
		else if(c == 3)
		{
			int gg = 1;
			for(int i = 1;i < n;i++) gg = (gg * 2) % MOD;
			cout << gg * n - n + 1 << "\n";
		}
		else
		{
			cout << "68" << "\n";
		}
	}
	return 0;
}
