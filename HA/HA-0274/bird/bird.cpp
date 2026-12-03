#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll MOD = 1e9 + 7;
ll C, T, n, p, a[5005];
ll s, ans, pp[25000005], t;
bool b[7][7][7][7][7][7][7];
void dfs(ll f, ll k, ll s)
{
	if(!b[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]][a[7]])
	{
		b[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]][a[7]] = 1;
		ans = (ans + pp[s]) % MOD;
	}
	if(k > n)return;
	ll t = s;
	ll temp[7];
	for(int i = 1; i <= n; i++)temp[i] = a[i];
	for(int i = 1; i <= n; i++)
	{
		if(i == f)continue;
		for(int l = 1; l <= i; l++)
		{
			for(int r = i; r <= n; r++)
			{
				for(int j = l; j <= r; j++)
				{
					t += i - a[j];
					a[j] = i;
				}
				dfs(i, k + 1, t);
				for(int j = l; j <= r; j++)
				{
					a[j] = temp[j];
					t -= i - a[j];
				}
			}
		}
	}
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> C >> T;
	while(T--)
	{
		cin >> n >> p;
		t = 1;
		for(int i = 0; i <= n * n; i++)
		{
			pp[i] = t;
			t = t * p % MOD;
		}
		s = 0;
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i];
			s += a[i];
		}
		ans = 0;
		for(int i1 = 0; i1 <= 6; i1++)
		{
			for(int i2 = 0; i2 <= 6; i2++)
			{
				for(int i3 = 0; i3 <= 6; i3++)
				{
					for(int i4 = 0; i4 <= 6; i4++)
					{
						for(int i5 = 0; i5 <= 6; i5++)
						{
							for(int i6 = 0; i6 <= 6; i6++)
							{
								for(int i7 = 0; i7 <= 6; i7++)
								{
									b[i1][i2][i3][i4][i5][i6][i7] = 0;
								}
							}
						}
					}
				}
			}
		}
		dfs(0, 1, s);
		cout << ans << '\n';
	}
	return 0;
}

