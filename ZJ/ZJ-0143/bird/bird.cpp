#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 5010,M = 1.5e5,mod = 1e9 + 7;
LL qmi(LL a,LL k)
{
	LL res = 1;
	while(k)
	{
		if(k & 1) res = res * a % mod;
		k >>= 1;
		a = a * a % mod;
	}
	return res;
}
int a[N];
bool st[M];
LL n,m;
int calc()
{
	int res = 0;
	for(int i = 1; i <= n; i ++) res = res * (n + 1) + a[i];
	return res;
}
LL ans;
void dfs(int cur)
{
	if(st[calc()]) return;
	st[calc()] = 1;
	LL s = 0;
	for(int i = 1; i <= n; i ++) s += a[i];
	ans = (ans + qmi(m,s)) % mod;
	int cnt = 0;
	dfs(cur + 1);
	for(int i = 1; i <= n; i ++)
		for(int j = 1; j <= i; j ++)
			for(int k = i; k <= n; k ++)
			{
				int tmp[7];
				memcpy(tmp,a,sizeof tmp);
				for(int x = j; x <= k; x ++) a[x] = i;
				dfs(cur + 1);
				for(int x = j; x <= k; x ++) a[x] = tmp[x];
			}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int id,t;
	cin>>id>>t;
	while(t --)
	{
		cin>>n>>m;
		int fa = 1;
		for(int i = 1; i <= n; i ++) cin>>a[i],fa &= a[i] == i;
		if(n <= 6)
		{
			memset(st,0,sizeof st);
			ans = 0;
			dfs(1);
			cout<<ans<<'\n'; 
		}
	}
	return 0;
}
//只有原来是0的地方可以是0
//不能有环 
//1 0 1 2 9 44
//一边遗忘一边拼凑 
