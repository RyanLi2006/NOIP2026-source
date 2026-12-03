#include <bits/stdc++.h>
using namespace std;

int c, t;

bool check()
{
	
}

void dfs(int k)
{
	if (k == n + 1) 
	{
		if (check()) 
		return;
	}
	for (int i = 1; i <= n; i ++)
	{
		b[k] = i;	
		dfs(k + 1);	
	}	
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t --)
	{
		int n, p;
		cin >> n >> p;
		for (int i = 1; i <= n; i ++) cin >> a[i];
		
		dfs(1);
	}
}

