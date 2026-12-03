#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 1e5 + 10;

int a, b;
pair<int, int> tmp[N];
vector<int> qmi_[N];
int s[N], ans;
int idx = 0;

void dfs(int u)
{
	if(u == idx + 1)
	{
		int d = 1;
		for(int i = 1 ; i <= idx ; i ++ ) d *= qmi_[i][s[i]];
		if((a % d) != (b % d)) return;
		int tmpa = (a + d - 1) / d * d;
		int tmpb = (b + d - 1) / d * d;
//		cout << d << " " << a << " " << b << " " << tmpa << " " << tmpb << "\n";
		ans = min(ans, tmpa / d * tmpb);
//		cout << tmpa / d * tmpb << "\n";
		return;
	}
	for(int i = 0 ; i <= tmp[u].second ; i ++ )
	{
		s[u] = i;
		dfs(u + 1);
	}
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
//	T = 1;
	while(T -- )
	{
		cin >> a >> b;
		if(a == b)
		{
			cout << (a + b >> 1) << "\n";
			continue;
		}
		if(a > b) swap(a, b);
		int Tmp = b - a;
		idx = 0; 
		for(int i = 2 ; i * i <= Tmp ; i ++ )
			if(Tmp % i == 0)
			{
				int res = 0;
				while(Tmp % i == 0) res ++ , Tmp /= i;
				tmp[ ++ idx] = {i, res};
				qmi_[idx].clear();
				int cur = 1;
				qmi_[idx].push_back(cur);
				for(int j = 1 ; j <= res ; j ++ ) cur *= i, qmi_[idx].push_back(cur);
			}
		if(Tmp > 1) 
		{
			tmp[ ++ idx] = {Tmp, 1};
			qmi_[idx].clear();
			qmi_[idx].push_back(1);
			qmi_[idx].push_back(Tmp);
		}
//		for(int i = 1 ; i <= idx ; i ++ ) cout << tmp[i].first << " " << tmp[i].second << "\n";
		ans = 1e18;
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
