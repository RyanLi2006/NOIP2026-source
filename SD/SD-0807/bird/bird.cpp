#include <bits/stdc++.h>
using namespace std;
const int N = 2e5+10, P = 1e9 + 7;
int n, p, c, t;
int a[N], b[N];
long long ans;
int qsm(long long a, int k)
{
	long long res = 1;
	while(k)
	{
		if(k&1) res = (res*a)%P;
		a = (a*a)%P;
		k /= 2;
	}
	return res;
}
void dfs(int i)
{
	if(i <= n)
	for(int k = 0; k <= n; k++)
	{
		if(k==0&&a[i]) continue;
		b[i] = k;
		dfs(i+1);
	}
	else
	{
		for(int j = 1; j < n; j++)
		{
			for(int k = j+1; k <= n; k++)
			{
				if(b[j]==0||b[k]==0) continue;
				if(b[j]>=k&&b[k]<=j&&!(a[j]==b[j]&&a[k]==b[k])) return;
			}
		}
		for(int j = 1; j < n; j++)
		{
			for(int k = j+1; k <= n; k++)
			{
				if(b[j]==0&&b[k]<=j) return;
			}
		}
		for(int j = 1; j < n; j++)
		{
			for(int k = j+1; k <= n; k++)
			{
				if(b[k]==0&&b[j]>=k) return;
			}
		}		
		int s = 0;
		for(int i = 1; i <= n; i++)
		{
			s += b[i];
			
		}
		ans = (ans+qsm(p, s))%P;
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		ans = 0;
		cin >> n >> p;
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		dfs(1);
		cout << ans << endl;		
	}

	return 0;
}

