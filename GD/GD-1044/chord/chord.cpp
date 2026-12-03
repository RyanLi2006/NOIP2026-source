#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int gcd(int x,int y)
{
	return !y ? x : gcd(y,x%y);
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		int a,b;
		cin >> a >> b;
		int x = abs(a-b),ans = a/gcd(a,b)*b;
		for(int i = 1; i*i <= x; i++)
		{
			if(x % i != 0) continue;
			//get i
			int da = i * ((a-1)/i+1),db = i * ((b-1)/i+1);
//			cout << i << " " << da << " " << db << endl;
			ans = min(ans,da/gcd(da,db)*db);
			da = (x/i) * ((a-1)/(x/i)+1),db = (x/i) * ((b-1)/(x/i)+1);
			ans = min(ans,da/gcd(da,db)*db);
		}
		cout << ans << '\n';
	}
	return 0;
}
