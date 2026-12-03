#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10, inf = 0x3f3f3f3f3f3f3f3f;
int c, t, cnt;
void fenjie(int a, int pri[])
{
	for(int i = 1; i <= sqrt(a); i ++)
	{
		if(a % i == 0)
		{
			pri[++ cnt] = i;
			pri[++ cnt] = a / i;
		}
	}
	sort(pri + 1, pri + cnt + 1);
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t --)
	{
		int pri[N];int ans = inf; cnt = 0;
		int a, b; cin >> a >> b;
		if(a < b) swap(a, b);
		int cha = a - b;
		if(cha == 0)
		{
			cout << a << '\n';
			continue;
		}
		if(cha == 1 || b == 1)
		{
			cout << a * b << '\n';
			continue;
		}
		fenjie(cha, pri);
		if(cha < b) swap(cha, b);
		//cout << cnt << '\n'; 
		int p = 1;
		while(p <= cnt && cha >= b && cha <= a)
		{
			ans = min(ans, a - b + cha);
			cha /= pri[p ++];
		}
		cout << ans << '\n';
	}
	return 0; 
}
