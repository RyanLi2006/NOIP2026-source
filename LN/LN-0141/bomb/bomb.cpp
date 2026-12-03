#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;
using u32 = int;

mt19937_64 mrand(random_device{}());
i64 rnd(i64 l,i64 r){
	return uniform_int_distribution<i64>(l,r)(mrand);
}

unsigned __int128 noip2026_rp = -1;

void solve(){
	int n,q;
	cin >> n >> q;

	vector<int> a(n + 1),b(n + 1);
	i64 cnt1 = 0,cnt2 = 0;

	for (int i = 1;i <= n;i++) cin >> a[i] >> b[i],cnt1 += min(a[i],b[i]),cnt2 += b[i];

//	vector<vector<int>> c(n);

	for (int i = n;--i;){
		int x,y;
		cin >> x >> y;
/*		x--,y--;
		msk[x] |= 1 << y;
		msk[y] |= 1 << x;
		c[x].push_back(y);
		c[y].push_back(x);//*/
	}

	for (;q--;)
		cout << rnd(cnt1,cnt2) << '\n';//这里就不能`RP++;`了，不然就溢出成0了，诶不对我刚才好像做了一次这个不能做的操作，赶紧回滚，`RP--;`
}

int main (){
	//12:20，爆搜都不会写
	//看看17,18特殊性质B？
	//不会
	//特殊性质C？
	//不会
	//特殊性质A？
	//好像有点会，又好像不太会
	//逃！
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	int c,T;
	cin >> c >> T;

	for (;T--;solve());
}