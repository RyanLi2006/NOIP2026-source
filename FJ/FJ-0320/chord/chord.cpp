#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll c, t;
vector<ll> v;

void calc(ll a, ll b, ll d)
{
	ll sq = sqrt(d);
	for(ll i = 1; i < sq; i++)
	{
		if((d / i) * i == d) 
		{
			v.push_back(i);
			v.push_back(d / i);
		}	
	}
	if(sq * sq == d) v.push_back(sq);
	sort(v.begin(), v.end());
	ll id = lower_bound(v.begin(), v.end(), a) - v.begin();
	cout << b + (v[id] - a) << "\n"; 
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		v.clear();
		ll a, b;
		cin >> a >> b;
		if(a > b) swap(a, b);
		ll d = b - a;
		if(d == 0) cout << a << "\n";
		else if(d < a) cout << a * b / __gcd(a, b) << "\n";
		else if(d == a) cout << b << "\n";
		else calc(a, b, d);
	}
	return 0;
}
