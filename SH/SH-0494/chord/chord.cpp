#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
int gcd(int a,int b)
{
	if(!b) return a;
	int k = b;
	b = a % b;
	a = k;
	return gcd(a,b);
}
int cal(int a,int b,int c)
{
	a = (a + c - 1) / c * c;
	b = (b + c - 1) / c * c;
	return a / gcd(a,b) * b;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int a,b;
		cin >> a >> b;
		if(a < b) swap(a,b);
		int k = a - b;
		if(k)
		{
			int ans = a / gcd(a,b) * b;
			for(int i = 1;i * i <= k;i++) if(k % i == 0)
			{
				ans = min(ans,cal(a,b,i));
				if(i * i != k) ans = min(ans,cal(a,b,k / i));
			}
			cout << ans << endl;
		}
		else cout << a << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
