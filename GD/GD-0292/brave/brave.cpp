#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//typedef __int128 i128;

const int N = 5e5 + 7;

int n, q;

ll a[N];
int x[N];

ll work(ll b, int y, ll t)
{
	int l, r;
	
	if(y > x[n])return b; 
	
	int k = upper_bound(x + 1, x + 1 + n, y) - x;
	
	l = k - 1;
	r = k;
	
	int f = 1;
	
	int cnt = 0;
	
	while(t > 0)
	{
		if(f == 1)
		{
			if(r == n + 1)return b;
			ll dis = x[r] - y;
			if(t - dis < 0)return b;
			if(b >= a[r])
			{
				b += a[r];
				t -= dis;
				cnt = 0;
				y = x[r];
				r++;
			}
			else
			{
				f = 0;
				t -= dis;
				cnt++;
				y = x[r];
			}
		}
		else
		{
			if(l == 0)return b;
			ll dis = y - x[l];
			if(t - dis < 0)return b;
			
			if(b >= a[l])
			{
				b += a[l];
				t -= dis;
				cnt = 0;
				y = x[l];
				l--;
			}
			else
			{
				f = 1;
				t -= dis;
				cnt++;
				y = x[l];
			}
		}
		
		if(cnt == 2)return b;
	}
	
	return b;
}

void Sol()
{
	cin >> n >> q;
	
	for(int i(1); i <= n; ++i)
	cin >> a[i];
	
	for(int i(1); i <= n; ++i)
	cin >> x[i];
	
	for(int i(1); i <= q; ++i)
	{
		ll b, y;
		ll t;
		cin >> b >> y >> t;
		
		cout << work(b, y, t) << " \n"[i == q];
	 } 
}

int main()
{
	cin.tie(0) -> ios::sync_with_stdio(false);

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int T;
	cin >> T >> T;
	
	while(T--)Sol();
	
	return 0;	
} 
