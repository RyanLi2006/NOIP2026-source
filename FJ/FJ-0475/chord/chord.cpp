#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int Get(int t)
{
	int x = min(t-a%t,t-b%t);
	return (a+x)*(b+x)/t;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a < b) swap(a,b);
		int ans = a/__gcd(a,b)*b,x = a-b;
		for(int i = 1;i*i <= x;i++)
		{
			if(x%i == 0)
			{
				ans = min(ans,Get(i));
				if(i*i != x) ans = min(ans,Get(x/i));
			}
		}
		cout << ans << "\n";
	}
	return 0;
} 
