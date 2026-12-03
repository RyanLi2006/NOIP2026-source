#include<bits/stdc++.h>
using namespace std;

const int N = 5010, MOD = 1e9 + 7;
int c, t;
int n, p;
int a[N];

int num()
{
	int ans = 0;
	for(int i = 1; i <= n; i ++)
	{
		if(a[i] == 0) ans += 2 * n;
		else ans += n - a[i];
	}
	return ans;
}

int main()
{	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t --)
	{
		cin >> n >> p;
		for(int i = 1; i <= n; i ++) cin >> a[i];
		if(p == 1) cout << num();
	}
	return 0;
}
