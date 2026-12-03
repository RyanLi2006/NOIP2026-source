#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef __int128 i128;

ll a, b;

ll ans;

//int c[50];

int p[100000];
int cnt; 

ll g;

//void write(i128 x)
//{
//	int tot = 0;
//	
//	while(x)
//	{
//		c[++tot]  = x % 10;
//		x /= 10;
//	}
//	
//	for(int i(tot); i >= 1; --i)
//		cout << c[i];
//	cout << '\n';
//}

ll Min(i128 k, ll ans)
{
	if(k > a / g * b)return ans;
	if(k < ans)return k;
	else return ans;
}

ll gcd(ll a, ll b)
{
	if(a == 0)return b;
	return gcd(b % a, a);
}

void Sol()
{
	cnt = 0;
	
	cin >> a >> b;
	
	if(a < b)swap(a, b);
	
	if(a == b)return cout << a << '\n', void();
	
	g = gcd(a, b);
	
	ans = a / g * b;
	
	if(g == b)return cout << ans << '\n', void();
	
	ll k = a - b;
	
	for(ll i(1); i * i <= k; ++i)
		if(k % i == 0)
		{
			p[++cnt] = i;
			
			if(k != i * i)p[++cnt] = k / i;
		}
		
	sort(p + 1, p + 1 + cnt);
	
//	for(int i(1); i <= cnt; ++i)
//	cout << p[i] << '\n';
	
	int l = 1;
	
	while(l <= cnt && p[l] <= g)l++;
//	cout << l << '\n';
	
	for(int i(l); i <= cnt; ++i)
	{
		i128 t = (__int128)(b + p[i] - 1) / p[i] * p[i];
		i128 B = b;
		i128 A = a;
		i128 x = t - B;
		i128 sum = (A + x) / p[i] * (B + x);
//		cout << x << '\n';
		ans = Min(sum, ans);
	}
	
	cout << ans << '\n';
}

int main()
{
	cin.tie(0) -> ios::sync_with_stdio(false);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int T;
	cin >> T >> T;
	
	while(T--)Sol();
	
	
	return 0;	
} 
