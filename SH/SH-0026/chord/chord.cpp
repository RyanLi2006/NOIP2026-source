#include<bits/stdc++.h>
using namespace std;

long long gcd(long long a,long long b)
{
	if(b == 0)return a;
	return gcd(b,a % b);
}

long long cal(long long a,long long b,long long x)
{
	a += x;b += x;
	return a * b / gcd(a,b);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		long long a,b;
		cin >> a >> b;
		if(a == b)
		{
			cout << a << "\n";
			continue;
		}
		if(a > b)swap(a,b);
		long long sub = b - a,minn = 5e18,mod = a % sub;
		minn = min(minn,cal(a,b,0));
		for(int i = 1;i * i <= sub;i++)
			if(sub % i == 0)
			{
				if(mod < i)minn = min(minn,cal(a,b,i - mod));
				if(mod < sub / i)minn = min(minn,cal(a,b,sub / i - mod));
			}
		cout << minn << "\n";
	}
	return 0;
}
