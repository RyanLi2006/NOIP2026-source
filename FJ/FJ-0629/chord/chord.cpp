#include<bits/stdc++.h>
using namespace std;
#define int long long

int c, t;
int a, b;
int f[50], s[50], cntf = 0; 
int ans;

int mn(int x, int y)
{
	if(x < y)return x;
	return y;
}

void dfs(int step, int w)
{
	if(step == cntf)
	{
		if(w < a)return;
		ans = mn(ans, w);
		return;
	}
	
	step++;
	dfs(step, w);
	for(int i = 1; i <= f[step]; i++)
	{
		w *= s[step];
		dfs(step, w);
	}
	
	return;
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a == b)
		{
			cout << a << '\n';
			continue;
		}
		if(a > b)
		{
			c = a;
			a = b;
			b = c;
		}
		if(b % a == 0)
		{
			cout << b << '\n';
			continue;
		}
		c = b - a;
		if(c <= a)
		{
			int x = (c - (a % c)) % c;
			cout << ((a + x) / c) * (b + x) <<  '\n';
			continue;
		}
		for(int i = 1; i <= 45; i++)
		{
			f[i] = 0;
			s[i] = 0;
		}
		cntf = 0;
		int nw = c;
		for(int i = 2; i * i <= c; i++)
		{
			if(nw % i == 0)
			{
				cntf++;
				s[cntf] = i;
				while(nw % i == 0)
				{
					nw /= i;
					f[cntf]++;
				}
			}
		} 
		if(nw > 1)
		{
			cntf++;
			s[cntf] = nw;
			f[cntf] = 1;
		}
		ans = 1e17;
		dfs(0, 1);
		cout << c + ans << '\n';
	}
	
	return 0;
} 
