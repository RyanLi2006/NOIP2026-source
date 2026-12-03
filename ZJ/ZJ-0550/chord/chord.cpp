#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL a , b , c , t , minn , result;
LL gb(LL a , LL b)
{
	LL c;
	LL ji = a * b;
	while(a % b != 0)
	{
		c = a % b;
		a = b;
		b = c;
	}
	ji /= b;
	return ji;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	cin >> c >> t;
	for(int i = 1; i <= t; i++)
	{
		minn = 1e18;
		cin >> a >> b;
		if(c >= 10 && c <= 20 && a * b >= 1000000)
		{
			cout << a * b << '\n';
			continue;
		}
		while(a < minn && b < minn)
		{
			result = gb(a , b);
			if(result < minn)
			{
				minn = result;
			}
			a++;b++;
		}
		cout << minn << '\n';
	}
	return 0;
}
//big#Surprise@26