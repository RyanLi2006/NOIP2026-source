#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;
using u32 = int;

using i128 = __int128;
using u128 = unsigned __int128;

#ifdef ZYX2012_PUIPAI
mt19937_64 mrand(random_device{}());
i64 rnd(i64 l,i64 r){
	return uniform_int_distribution<i64>(l,r)(mrand);
}
#endif

constexpr i64 mod = 1e9 + 7;

void solve(int Case){
	int n,p;
	cin >> n >> p;

	vector<int> a(n + 1),pl(n + 1),pr(n + 2),pw(n + 1);
	pw[0] = 1;

	for (int i = 1;i <= n;i++)
		pw[i] = pw[i - 1] * (n + 1),
		cin >> a[i];

//	if (Case < 3){
		vector<int> vis(118000),cnt(n * n + 10),stk;

		int v = 0;
		for (int i = 1;i <= n;i++)
			v = v * (n + 1) + a[i];

		stk.push_back(v);

		for (;!stk.empty();){
			int dcl = stk.back();
			stk.pop_back();
			if (vis[dcl]) continue;
			vis[dcl] = 1;
			int vl = 0;
			for (int i = n,v = dcl;i;i--)
				a[i] = v % (n + 1),v /= (n + 1),vl += a[i],pr[i] = pr[i + 1] + a[i] * pw[n - i];
			cnt[vl]++;
			for (int i = 1;i <= n;i++){
				pl[i] = pl[i - 1] * (n + 1) + a[i];
				for (int j = i;j <= n;j++)
					for (int k = i;k <= j;k++)
						stk.push_back(pl[i - 1] * pw[n - i + 1] + k * ((pw[n - i + 1] - pw[n - j]) / n) + pr[j + 1]);
			}
		}

		i64 ans = 0;

		for (int i = 0,pw = 1;i <= n * n;i++,pw = pw * 1LL * p % mod)
			(ans += cnt[i] * pw) %= mod;

		cout << ans << '\n';
		return ;
//	}
}

int main (){
	//嗟乎！时机不遇，命途多舛，冯唐易老，李广难封
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	int c,T;
	cin >> c >> T;

	for (;T--;solve(c));
}