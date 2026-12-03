#include<bits/stdc++.h>
using namespace std;
const int N(5005),Mod(1e9+7);
int C,T;
int n,p,d[N],id[N];
long long ans;
bitset<125005> vis; 
long long qpow(int pos)
{
	if(pos == 0) return 1;
	if(pos == 1) return p;
	long long hqpow(qpow(pos>>1));
	if(pos&1) return hqpow*hqpow%Mod*p%Mod;
	return hqpow*hqpow%Mod;
}
int gethash()
{
	int ret(0);
	for(int i(1),BASE(1);i <= n;++i)
	{
		ret += BASE*d[i];
		BASE *= (n+1); 
	}
	return ret;
}
void dfs(int pos)
{
	int now(id[pos]);
	if(pos == n+1)
	{
		int mp(gethash());
		if(vis[mp]) return;
		vis[mp] = 1;
		int S(0);
		for(int i(1);i <= n;++i) S += d[i];
		ans += qpow(S);
		ans %= Mod;
		return;
	}
	int tmp[15];
	for(int i(1);i <= n;++i) tmp[i] = d[i];
	dfs(pos+1);
	for(int i(1);i <= n;++i) d[i] = tmp[i];
	for(int l(1);l <= now;++l) for(int r(now);r <= n;++r)
	{
		for(int i(l);i <= r;++i)
		{
			d[i] = now;
		}
		dfs(pos+1);
		for(int i(1);i <= n;++i) d[i] = tmp[i];
	}
}
void subtask12()
{
	for(cin >> T;T;--T)
	{
		vis.reset();
		ans = 0;
		cin >> n >> p;
		for(int i(1);i <= n;++i) cin >> d[i];
		for(int i(1);i <= n;++i) id[i] = i;
		do
		{
			dfs(1);
		}while(next_permutation(id+1,id+1+n));
		cout << ans << "\n";
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> C;
	subtask12(); 
	return 0;
}
