#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf = 0x3f3f3f3f;
const int maxn = 1e7 + 10;
int c,T,pri[100010],num = 0;
bool isp[maxn];
void init()
{
	memset(isp,true,sizeof(pri));
	isp[0] = isp[1] = false;
	for(int i = 2;i <= maxn;i++)//1e7
	{
		if(!isp[i]) continue;
		pri[++num] = i;
		for(int j = 2;j * i <= maxn;j++)
			isp[i*j] = 0;
	}
	return;
}
int lcm(int a,int b)
{
	int g = __gcd(a,b);
	return a * b / g;
}
int solve_bl(int a,int b)
{
	int ans = inf,now = 0;
	for(int x = 0;x <= max(a,b);x++)
	{
		now = lcm(a+x,b+x);
		ans = min(ans,now);
	}
	return ans;
}
pair<int,int> zys[110];
int ys[100010],tot = 0; int cho[110];
void dfs(int dep,int n)
{
	if(dep == n+1)
	{
		int now = 1;
		for(int i = 1;i <= n;i++)
			for(int j = 1;j <= cho[i];j++)
				now = now * zys[i].first;
		ys[++tot] = now;
		return;
	}
	for(int i = 0;i <= zys[dep].second;i++)
	{
		cho[dep] = i;
		dfs(dep+1,n);
		cho[dep] = 0;
	}
	return;
}
int solve(int a,int b)
{
	if(a < b) swap(a,b);
	memset(zys,0,sizeof(zys)); 
	memset(ys,0,sizeof(ys));
	tot = 0;
	if(a % b == 0) return a;
	int k = b / (a-b);
	if(b % (a-b) != 0) k++;
	int fstx = k * (a-b) - b;
	if(b+fstx > a-b) return lcm(a+fstx,b+fstx);
//	cout << fstx << "\n";
	int now = b+fstx,pos = 1;	
	for(int i = 2;i * i <= now;i++) //1e5
	{
		if(!isp[i]) continue;
		while(now % i == 0)
		{
			now /= i;
			zys[pos].first = i;
			zys[pos].second++;
		}
		if(zys[pos].first != 0) pos++;
	}
	if(now != 1) zys[pos++] = make_pair(now,1);
	pos--;
	dfs(1,pos);
	sort(ys+1,ys+tot+1);
	int finans = lcm(a+fstx,b+fstx);
	for(int i = 1;i <= tot;i++)
	{
		if(ys[i] > b)
		{
			int slwx = ys[i]-b;
			if(lcm(a+slwx,b+slwx) < finans)
				return lcm(a+slwx,b+slwx);
		}
	}
	return finans;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	init();
	while(T--)
	{
		int a,b; cin >> a >> b;
		cout << solve(a,b) << "\n";
	}
	return 0;
}

