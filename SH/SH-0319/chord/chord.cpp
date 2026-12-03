#include <bits/stdc++.h>
using namespace std;
long long a,b;
int c,t;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a>b)
		{
			long long temp=b;
			b=a;
			a=temp;
		}
		if (b%a==0)
		{
			cout << b << endl;
			continue;
		}
		if (a>=b/2)
		{
			long long x=b/(b-a);
			if (b%(b-a)!=0) x++;
			cout << (b-a)*x*(x-1) << endl;
		}
		else
		{
			long long ans=0,x=sqrt(b-a),y=(b-a)/a;
			for (long long i=min(x,y);i>=1;i--)
			{
				if ((b-a)%i==0)
				{
					cout << (b-a)/i*(i+1) << endl;
					break;
				}
			}
		}
	}
	return 0;
}
