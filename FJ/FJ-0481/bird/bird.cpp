#include<bits/stdc++.h>

#define int long long 

using namespace std;

const int N = 3e5 + 10;
const int mod = 1e9 + 7;

int c, t;
int n, p;
int a[N];
queue<int> q;
map<vector<int>, int> hash1;
map<int, vector<int>> hash2;

int qmi(int a, int k)
{
	int res = 1;
	while(k)
	{
		if(k & 1) res = res * a % mod;
		a = a * a % mod;
		k >>= 1;
	}
	return res;
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t -- )
	{
		cin >> n >> p;
		for(int i = 1 ; i <= n ; i ++ ) cin >> a[i];
		hash1.clear();
		hash2.clear();
		vector<int> tmp;
		tmp.clear();
		for(int i = 1 ; i <= n ; i ++ ) tmp.push_back(a[i]);
		int idx = 0;
		hash1[tmp] = ++ idx;
		hash2[idx] = tmp;
		q.push(idx);
		int ans = 0;
		while(q.size())
		{
			int Tmp = q.front();
			auto u = hash2[Tmp];
			q.pop();
			int sum = 0;
			for(auto x : u) sum += x;
//			for(auto x : u) cout << x << " ";
//			cout << "\n";
			ans = (ans + qmi(p, sum)) % mod;
			for(int i = 1 ; i <= n ; i ++ )
			{
				for(int l = i ; l >= 1 ; l -- )
				{
					auto v = u;
					for(int k = l ; k <= i ; k ++ ) v[k - 1] = i;
					for(int r = i ; r <= n ; r ++ )
					{
						v[r - 1] = i;
						if(hash1[v] == 0)
						{
							hash1[v] = ++ idx;
							hash2[idx] = v;
							q.push(idx);
						}
					}
				}
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
