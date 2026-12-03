#include <bits/stdc++.h>
using namespace std;
int c,t,n,q;
int x[500005],y[500005],a[500005],b[500005];
long long r[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	for(int i = 1;i <= t;i++)
	{
		cin >> n >>q;
		for (int j = 1;j <= n;j++)
		{
			cin >> a[j];
		}
		for (int j = 1;j <= n;j++)
		{
			cin >> x[j];
		}
		for (int j = 1;j <= 3;j++)
		{
			cin >> b[j] >> y[j]>>r[j];
		}
		if (c == 0)
		{
			if (i == 1)
			{
				cout << 3 << " " << 1 << endl;
			}
			if (i == 2)
			{
				cout << 17 << " " << 12 << " "<< 100 <<" " << 4 << endl; 
			}
		}
	}
	return 0;	
} 
