#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9+7;
int c,t,n,p,a[5005],now[5005],l[5005],r[5005],power[5000005],ans;
bool check()
{
	bool flag = true;
	for(int i = 0; i <= n; i++) l[i] = n;
	for(int i = 1; i <= n; i++) l[now[i]] = min(l[now[i]],i),r[now[i]] = max(r[now[i]],i);
	stack<pair<int,int>> sta;
	for(int i = 1; i <= n; i++)
	{
		if(l[now[i]] == i)
		{
			if(sta.size() && sta.top().second < r[now[i]] && a[i] != now[i]) return false;
			sta.push({min(i,now[i]),max(r[now[i]],now[i])});
		}
		if(r[now[i]] == i && sta.size()) sta.pop();
		if(sta.size() && (sta.top().second < now[i] || now[i] < sta.top().first) && a[i] != now[i]) return false;
	}
	return true;
}
void dfs(int step)
{
	if(step > n)
	{
		if(!check()) return;
		int sum = 0;
		for(int i = 1; i <= n; i++) sum += now[i];
//		for(int i = 1; i <= n; i++) cout << now[i] << " ";
//		cout << '\n';
		ans += power[sum];
		return;
	}
	for(int i = 0; i <= n; i++)
	{
		now[step] = i;
		dfs(step+1);
	}
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> p;
		power[0] = 1;
		for(int i = 1; i <= n*n; i++) power[i] = power[i-1] * p % mod;
		for(int i = 1; i <= n; i++) cin >> a[i];
		ans = 0;
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
