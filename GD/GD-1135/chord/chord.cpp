#include <bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while(T--)
	{
		int a, b;
		cin >> a >> b;
		if(a==b)
		{
			cout << a << endl;
			continue;
		}
		long long ans = 1ll*a*b;
		if(a<b)
		{
			swap(a, b);
		}
		int now = a-b;
		for(int i = 1; i<=now/i; i++)
		{
			if(now%i==0)
			{
				long long nowa = (a+i-1)/i;
				long long nowb = (b+i-1)/i*i;
				ans=min(ans, nowa*nowb);
				int j = now/i;
				long long nowc = (a+j-1)/j;
				long long nowd = (b+j-1)/j*j;
				ans=min(ans, nowc*nowd);
			} 
		}
		cout << ans << endl; 
	}
	return 0;
} 
