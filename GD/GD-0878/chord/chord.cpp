#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,m,ans;
map <int,bool> st;
vector <int> a;
int gcd(int x,int y)
{
	if (x == y || x == 0) return y;
	if (x == 1 || y == 1) return 1;
	return gcd(y % x,x);
}
void get(int k,int x)
{
	for (int i = k + 1;i <= x;i++)
	{
		if (!st[i])
		{
			a.push_back(i);
			for (int j = i;i * j <= x;j++)
			{
				st[i * j] = 1;
			}
		}
	}
	return;
}
bool cmp(int h,int cnt)
{
	int xx = n - cnt,yy = m - cnt,l = gcd(xx,yy);
	int x = (n + l) / l * l,y = (m + l) / l * l;
	xx = n - n % h,yy = m - m % h,l = gcd(xx,yy);
	int o = (n + l) / l * l,p = (m + l) / l * l;
	if (x * y / gcd(x,y) > o * p / gcd(o,p)) return true;
	return false;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	if (c >= 1 && c <= 3) get(1,20);
	else if (c >= 4 && c <= 9) get(1,1010);
	else if (c == 0) get(1,1e6);
	else if (c >= 13) get(1,1e6);
	while (T--)
	{
		ans = 1;
		cin >> n >> m;
		if (n > m) swap(n,m);
		if (gcd(n,m) == n)
		{
			cout << m << endl;
			continue;
		}
		if (m - n == 1)
		{
			ans = n * m;
			cout << ans << endl;
			continue;
		}
		for (int i = 0;i < a.size() && a[i] <= m;i++)
		{
			if (n % a[i] == m % a[i]) 
			{
				int x = a[i] * a[i],y = a[i];
				while (x <= m && n % x == m % x)
				{
					if (cmp(x,n % a[i]))
					{
						y = x;
					}
					x *= a[i];
				}
				ans *= y;
			}
		} 
		n = (n + ans) / ans * ans;
		m = (m + ans) / ans * ans;
		//cout << n << " " << m << " " << ans << endl;
		cout << n * m / ans << endl;
	}
	return 0;
}

