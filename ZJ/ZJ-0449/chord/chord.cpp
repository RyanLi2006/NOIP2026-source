#include <bits/stdc++.h>
using namespace std;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin >> c >> T;
	while(T--)
	{
		long long a,b;
		cin >> a >> b;
		if(a == b)
		{
			cout << a << "\n";
			continue;
		}
		if(a > b)
			swap(a,b);
		long long x,k = b - a,minn;
		x = (a / k + (a % k != 0)) * k;
		if(k <= a)
		{
			b += x - a;
			cout << x * b / k << "\n";
			continue;
		}
		minn = x;
		for(long long i = 1;i * i <= x;i++)
		{
			if(x % i == 0)
			{
				if(x / i >= a)
					minn = min(minn,x/i);
				if(i >= a)
				 	minn = min(minn,i);
			}
		}
		x = minn;
		b += x - a;
		cout << b << "\n";
	}
	return 0;
}