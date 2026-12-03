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

void solve(){
	int a,b;
	cin >> a >> b;

	//gcd(a+x,abs(a-b))
	int v = abs(a - b);
	i64 ans = a / __gcd(a,b) * 1LL * b;
	if (a == b){
		cout << a << '\n';
		return ;
	}

	auto update = [&](int d){
		int x = (d - a % d) % d;
		ans = min(ans,(a + 0LL + x) / d * (b + 0LL + x));
	};

	for (int i = 1;i * i <= v;i++)
		if (!(v % i))
			update(i),update(v / i);

	cout << ans << '\n';
}

int main (){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	int c,T;
	cin >> c >> T;

	for (;T--;solve());
}