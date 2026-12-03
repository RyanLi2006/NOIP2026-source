#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		long long a,b;
		cin >> a >> b;
		if(a>b)
		{
			swap(a,b);
		}
		if(a==b)
		{
			cout << a << '\n';//
			continue;
		}
		if(b%a==0)
		{
			cout << b << '\n';//
			continue;
		}
		long long x=b-a;
		long long da,db;
		long long tmp;
		if(x>=a)
		{
			for(int i = 1;i<=sqrt(x);i++)
			{
				if(x%i!=0)continue;
				if(x/i<a)
				{
					break;
				}
				tmp=i;
			}
			da=x/tmp;
			db=b-a+da;
			cout << da/__gcd(da,db)*db << '\n';//
		}
		else
		{
			if(a%x==0)
			{
				cout << a/__gcd(a,b)*b << '\n';//
			}
			else
			{
				da=x*((a/x)+1);
				db=b-a+da;
				cout << (da/__gcd(da,db))*db << '\n';//
			}
		}
	}
	return 0;
}

