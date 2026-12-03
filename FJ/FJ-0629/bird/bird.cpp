#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5005;
const int mod = 1e9 + 7; 

int c, T;
int n, p;
int a[N], f[N][2];

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> T;
	while(T--)
	{
		cin >> n >> p;
		int ans = 1;
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i];
			f[i][1] = 0;
			f[i][2] = 0;
			ans *= n +1;
			ans %= mod;
		}
		cout << ans << '\n';
	}
	
	return 0;
} 
