#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll N = 6e5 + 50, INF = 1e17;
ll c, t, init_a[N], init_x[N], a[N], x[N];

ll rever(ll dir)
{
	if(dir == 1) return -1;
	else if(dir == -1) return 1;
}

void solve_A(ll n, ll b, ll pos, ll r)
{
	ll dir = 1;
	while(r)
	{
		ll id = 0, power = 0;
		if(dir == 1)
		{
			id = upper_bound(x, x + n + 2, pos) - x;
			r -= abs(pos - x[id]);
			if(r < 0) break;
			if(id == 0) break; // 一直待在最左端 
			if(x[id] <= pos) break; // 超过最右端点
			pos = x[id];
			power = a[id];
		}
		else
		{
			id = lower_bound(x, x + n + 2, pos) - x;
			r -= abs(pos - x[id]);
			if(r < 0) break;
			if(id == n + 1) break; // 一直待在最右端 
			if(x[id] >= pos) break; // 超过最左端点 
			pos = x[id];
			power = a[id];
		}
		
		if(b >= power) 
		{
			b += power;
			a[id] = 0;
		}
		else dir = rever(dir);
		
	}
	cout << b << " ";
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		ll n, q;
		cin >> n >> q;
		for(ll i = 1; i <= n; i++) cin >> init_a[i];
		for(ll i = 1; i <= n; i++) cin >> init_x[i];
		init_x[n + 1] = INF; init_x[n + 1] = INF;
		while(q--)
		{
			for(ll i = 1; i <= n + 1; i++) a[i] = init_a[i];
			for(ll i = 1; i <= n + 1; i++) x[i] = init_x[i]; 
			ll b = 0, y = 0, r = 0;
			cin >> b >> y >> r;
			solve_A(n, b, y, r);
		}
		cout << "\n";
	}
	return 0;
}
