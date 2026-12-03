#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define mod 1000000000
bool have[20][20][20];
map<string,bool> mp;
int ans,p,n;
int ksm(int a,int b)
{
	int res = 1;
	while(b)
	{
		if(b % 2) (res *= a) %= mod;
		(a *= a) %= mod;
		b /= 2;
	}
	return res;
}
void dfs(string now)
{
	if(!mp[now])
	{
		mp[now] = true;
		int kkk = 0;
		for(int i = 1;i <= n;i++) kkk += now[i] - (int)'a';
		(ans += ksm(p,kkk)) %= mod;
	}
	for(int i = 1;i <= n;i++) for(int j = 1;j <= i;j++) for(int k = i;k <= n;k++) if(!have[i][j][k])
	{
		have[i][j][k] = true;
		string n = now;
		for(int l = j;l <= k;l++) n[l] = i + 'a';
		dfs(n);
		have[i][j][k] = false;
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> p;
		string start = "#";
		for(int i = 1;i <= n;i++)
		{
			int c;
			cin >> c;
			start = start + (char)(c + 'a');
		}
		dfs(start);
		cout << ans << endl;
		mp.clear();
		ans = 0;
	}
	return 0;
}
