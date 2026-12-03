#include<iostream>
#include<cmath>

using namespace std;

typedef long long ll;
ll a,b,maxd;
int c,t;
ll d1,sum;
ll divide(ll &a,ll &b)
{
	maxd = 0;
	int r = min(a,b) / 2;
	for(int i = r;i >= 1;i--)
	{
		if((a % i == 0) && (b % i == 0))
		{
			maxd = i;
			return maxd;
		}
	}
}
ll gongbei(ll &a,ll &b)
{
	return a * b / divide(a,b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	
	while(t--)
	{
		sum = 0;
		d1 = 0;
		cin >> a >> b;
		if(a % b == 0)
		{
			cout << max(a,b) << endl;
			continue;
		}
		if((a - b == 1) || (b - a == 1))
		{
			sum = a * b;
			cout << sum << endl;
			continue;
		}
		if(divide(a,b) > 1)
		{
			cout << gongbei(a,b) << endl;
			continue;
		}
		if(divide(a,b) == 1)
		{
			ll t = divide(a,b);
			ll o = max(a,b);
			ll p = min(a,b);
			ll minus = abs(a - b);
			if(minus > p)
			{
				for(int i = 1;i <= minus-p;i++)
				{
					if(minus % (p + i) == 0)
					{
						cout << o + i << endl;
						break;
					}
				}
				continue;	
			}
			if(minus < b)
			{
				int j = 2;
				while(j * minus <= p)
				{
					j++;
				}
				o += j * minus - p;
				p = j * minus;
				cout << gongbei(o,p) << endl;
				continue;
			}
		}
	}
	return 0;
} 
