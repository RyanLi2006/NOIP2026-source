#include<bits/stdc++.h>
using namespace std;
const int N = 100005;
int c,T,n,l;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while (T--)
	{
		int a,b;
		cin >> a >> b;
		if (a == b)
		{
			cout << a << '\n';
			continue;
		}
		if (a > b) swap(a,b);
		long long ans = 0x3f3f3f3f3f3f3f3f;
		for (int i = 1; i*i <= b-a; i++)
		{
			if ((b-a)%i == 0)
			{
				int d = (i-a%i)%i;
				ans = min(ans,1ll*(a+d)*(b+d)/i);
				int j = (b-a)/i;
				d = (j-a%j)%j;
				ans = min(ans,1ll*(a+d)*(b+d)/j);
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
