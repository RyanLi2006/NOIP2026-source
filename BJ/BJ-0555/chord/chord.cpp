#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N = 105;

int c , T;
ll aska[N] , askb[N];
vector<ll> nums , pri[N];

int main()
{
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	cin >> c >> T;
	for(int i = 0 ; i < T ; ++ i)
	{
		cin >> aska[i] >> askb[i];
		if(aska[i] > askb[i]) swap(aska[i] , askb[i]);	//a < b
		ll num = askb[i] - aska[i];
		nums.push_back(num);
	}
	for(ll i = 1 ; i < 100000 ; ++ i)
	{
		for(int j = 0 ; j < T ; ++ j)
		{
			ll t = nums[j];
			if(t == 0) continue;
			if(i <= t / i && t % i == 0)
			{
				if(i * i == t) pri[j].push_back(i);
				else pri[j].push_back(i) , pri[j].push_back(t / i);
			}
		}
	}
	
	
	for(int i = 0 ; i < T ; ++ i)
		sort(pri[i].begin() , pri[i].end());
	
	
	for(int i = 0 ; i < T ; ++ i)
	{
		ll a = aska[i] , b = askb[i];
		if(a == b) {cout << a << '\n'; continue;}
		ll ad = b - a;
		if(a <= ad)
		{
			int l = 0 ,  r = pri[i].size() - 1;
			while(l < r)
			{
				int mid = l + r >> 1;
				if(pri[i][mid] >= a) r = mid;
				else l = mid + 1;
			}
			ll add = pri[i][l] - a;
			a += add , b += add;
			cout << b << '\n';
		}
		else
		{
			ll tim = (a - 1) / ad;
			++ tim;
			ll add = ad * tim;
			add -= a;
			a += add , b += add;
			cout << a * b / __gcd(a , b) << '\n';
		}
	}
	
	
	return 0;
}
