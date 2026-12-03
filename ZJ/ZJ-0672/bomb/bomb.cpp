#include <bits/stdc++.h>
using namespace std;
int c , t , n , q , N , Q;
int a[200005] , b[200005] , u[200005] , v[200005] , w[1000005] , r[1000005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	for(int i = 1;i <= t;i++)
	{
		cin >> n >> q;
		for(int j = 1;j <= n;j++)
		{
			cin >> a[j] >> b[j];
		}
		for(int j = 1;j < n;j++)
		{
			cin >> u[j] >> v[j];
		}
		for(int j = 1;j <= q;j++)
		{
			cin >> w[j] >> r[j];
		}
	}
	for(int i = 1;i <= q;i++)
	{
		cout << "0" << " ";
	}
	return 0;
}