#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for(long long k = 1;k<=t;k++)
	{
		cin >> a >> b;
		long long dlt = abs(b-a);
		long long i = 0;
		if(dlt == 0||(max(a,b))%(min(a,b)) == 0)
		{
			cout << max(a,b) << endl;
			continue;
		}
		while(dlt*i<min(a,b))
		{
			i++;
		}
		long long x = dlt*i-min(a,b);
		long long res = (a+x)/dlt*(b+x);
		for(long long j = 2;j<=sqrt(dlt);j++)
		{
			if((dlt%j)!=0)
			{
				continue;
			}
			long long ne = dlt/j;
			long long ii = 0;
			while(ne*ii<min(a,b))
			{
				ii++;
			}
			long long xx = ne*ii-min(a,b);
			res = min(res,(a+xx)/ne*(b+xx));
		}
		cout << res << endl;
	}
	return 0;
}
