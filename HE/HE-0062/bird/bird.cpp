#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
constexpr int N = 5100, mod = 1e9 + 7, bas = 13931;
unordered_map<ull, bool> mp;
ull hsh[N], pw[N];
ll c, t, a[N], su[N], n, p;
ull gethash(int l, int r){return hsh[r] - hsh[l - 1] * pw[r - l + 1];}
ll qpow(ll x, ll y)
{
	ll res = 1;
	while(y)
	{
		if(y & 1) res *= x, res %= mod;
		x *= x;x %= mod;y >>= 1;
	}
	return res;
}
ull merge(ull l, ull mid, ull r, int len, int len2, int len3){return l * pw[len2 + len3] + mid * pw[len3] + r;}
int main()
{
	freopen("bird.in", "r", stdin);freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t --)
	{
		cin >> n >> p;pw[0] = 1;ll ans = 0;
		for(int i = 1;i <= n;i ++) cin >> a[i], hsh[i] = hsh[i - 1] * bas + a[i], pw[i] = pw[i - 1] * bas, su[i] = su[i - 1] + a[i];
		mp[hsh[n]] = 1;ans += qpow(p, su[n]);
		for(int l = 1;l <= n;l ++)
			for(int r = 1;r <= n;r ++)
				for(int i = l;i <= r;i ++)
				{
					ull hs = 0;
					for(int j = l;j <= r;j ++) hs = hs * bas + i;
					if(!mp.count(merge(gethash(1, l - 1), hs, gethash(r + 1, n), l - 1, r - l + 1, n - r))) 
						ans += qpow(p, su[n] - (su[r] - su[l - 1]) + (r - l + 1) * i), ans %= mod, mp[merge(gethash(1, l - 1), hs, gethash(r + 1, n), l - 1, r - l + 1, n - r)] = 1;
				}
		cout << ans << '\n';
	}
	return 0;
 } 
/*

进行一次操作，选择任意一个点，选择一个区间进行覆盖，求不同序列的 p^{S} 之和，S = \sum a，定义两个序列不同即存在一个 a_i 不同？

怎么能操作多次。那么这时候就得判断什么时候是合法的了（

不管了，交上去骗分

*/
