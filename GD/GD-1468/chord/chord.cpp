#include <bits/stdc++.h> 
using namespace std;

long long calc(int a,int b,int d)
{
	int na = a;
	if(a % d != 0) na = (a / d + 1) * d;
	int nb = b - a + na;
	return 1ll * na / d * nb;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int a,b;
		cin >> a >> b;
		int d = abs(a - b);
		if(d == 0)
		{
			cout << a << endl;
		}
		else
		{
			long long minn = 1e18;
			for(int i = 1;i * i <= d;i++)
				if(d % i == 0)
				{
					minn = min(minn,calc(a,b,i));
					if(d / i != i) minn = min(minn,calc(a,b,d / i));
				}
			cout << minn << endl;
		}
	}
}
