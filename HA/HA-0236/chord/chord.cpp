#include <bits/stdc++.h>
using namespace std;

int c,T;
long long a,b;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	if (c<=9&&c>=1)
	{
		for (int t=1;t<=T;t++)
		{
			cin >> a >> b;
			if (a==1 || b==1)
			{
				cout << max(a,b) << endl;
				continue;
			}
			int ans=1e9;
			for (int k=0;k<=max(a,b);k++)
			{
				int ai=a+k,bi=b+k;
				ans=min(ai/__gcd(ai,bi)*bi,ans);
			}
			cout << ans << endl;
		}
	}
	else if (c<=12)
	{
		for (int t=1;t<=T;t++)
		{
			cin >> a >> b;
			long long ans=a*b;
			cout << ans << endl;
		}
	}
	else if (c<=15)
	{
		for (int t=1;t<=T;t++)
		{
			cin >> a >> b;
			if (a==1 || b==1)
			{
				cout << max(a,b) << endl;
				continue;
			}
			long long ans=1e18;
			for (int k=0;k<=10000;k++)
			{
				long long ai=a+k,bi=b+k;
				ans=min(ai/__gcd(ai,bi)*bi,ans);
			}
			cout << ans << endl;
		}
	}
	else if (c<=18)
	{
		for (int t=1;t<=T;t++)
		{
			cin >> a >> b;
			if (a==1 || b==1)
			{
				cout << max(a,b) << endl;
				continue;
			}
			long long ans=1e18;
			for (int k=0;k<=max(a,b);k++)
			{
				long long ai=a+k,bi=b+k;
				ans=min(ai/__gcd(ai,bi)*bi,ans);
				if (__gcd(ai,bi)==abs(a-b))
				{
					cout << ans << endl;
					break;
				}
				else if (ai/__gcd(ai,bi)*bi>min(a,b))
				{
					cout <<2*abs(a-b) << endl;
					break;
				}
			}
		}
	}
	else 
	{
		for (int t=1;t<=T;t++)
		{
			cin >> a >> b;
			if (a==1 || b==1)
			{
				cout << max(a,b) << endl;
				continue;
			}
			long long ans=1e18;
			for (int k=0;k<=max(a,b);k++)
			{
				long long ai=a+k,bi=b+k;
				ans=min(ai/__gcd(ai,bi)*bi,ans);
				if (__gcd(ai,bi)==abs(a-b))
				{
					cout << ans << endl;
					break;
				}
				else if (ai/__gcd(ai,bi)*bi>min(a,b))
				{
					cout <<2*abs(a-b) << endl;
					break;
				}
			}
		}
	}
	return 0;
}
