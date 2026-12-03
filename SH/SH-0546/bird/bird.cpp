#include <bits/stdc++.h>
#define int long long
#define ULL unsigned long long
using namespace std;
const int N = 5005,mod = 1e9 + 7,P = 998244353;
int ct,t,n,pp,a[N],ans,b[N],cnt,c[N];
ULL p[N];
unordered_map<ULL,bool> mp;
int ksm(int a,int b)
{
	int ret = 1;
	while (b)
	{
		if (b & 1) ret = ret * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ret;
}
struct Node{int l,r,k;};
vector<Node> v;
void dfs(int x)
{
	ULL z = 0; int sum = 0;
	for (int i = 1; i <= n; i++) b[i] = a[i];
	for (auto i:v)
		for (int j = i.l; j <= i.r; j++)
			b[j] = i.k;
	for (int i = 1; i <= n; i++) z += p[i] * b[i],sum += b[i];
	if (!mp[z])
	{
		mp[z] = 1;
		ans += ksm(pp,sum);
	}
	if (x > n) return ;
	for (int i = 1; i <= n; i++)
	{
		for (int j = i; j <= n; j++)
		{
			v.push_back({i,j,i});
			dfs(x + 1);
			v.pop_back();
		}
	}
	for (int i = 1; i <= n; i++)
	{
		for (int j = i; j >= 1; j--)
		{
			v.push_back({j,i,i});
			dfs(x + 1);
			v.pop_back();
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> ct >> t;
	p[0] = 1;
	for (int i = 1; i < N; i++) p[i] = p[i - 1] * P;
	while (t--)
	{
		mp.clear(); ans = 0;
		cin >> n >> pp;
		for (int i = 1; i <= n; i++) cin >> a[i],b[i] = a[i];
		dfs(1);
		cout << ans << '\n';
		// if (n == 2)	return 0;
	}
	return 0;
}