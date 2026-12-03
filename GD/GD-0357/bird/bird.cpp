#include <bits/stdc++.h>
using namespace std;

int mod = 1e9 + 7;
int a[25],now[25];
map<string,bool> m;
long long n,p;
long long ans = 0;

int ksm(long long x,int cs)
{
	long long now = 1;
	while(cs)
	{
		if(cs & 1 == 1) now *= x;
		x *= x;
		now %= mod;
		x %= mod;
		cs /= 2; 
	}
	return now;
}

void mj(int step,int xz,int maxv)
{
	if(step == n + 1)
	{
		string s = "";
		int sum = 0;
		for(int i = 1;i <= n;i++)
		{
			s += char(now[i] + '0');
			sum += now[i];
		}
		if(!m[s])
		{
			m[s] = 1;
			ans += ksm(p,sum);
			ans %= mod;
		}
		return;
	}
	for(int i = xz + 1;i <= step;i++)
	{
		now[step] = i;
		mj(step + 1,xz,maxv);	
	}
	if(maxv < step)
	{
		now[step] = a[step];
		mj(step + 1,step,maxv);
	}
	for(int i = step + 1;i <= n;i++)
	{
		now[step] = i;
		mj(step + 1,step,maxv = max(maxv,i));
	}
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin >> c >> t;
	for(int i = 1;i <= t;i++)
	{
		ans = 0;
		cin >> n >> p;
		for(int j = 1;j <= n;j++) cin >> a[j];
		mj(1,0,0);
		cout << ans << endl;
	}
	return 0;
}
