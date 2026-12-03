#include <bits/stdc++.h>
using namespace std;
int c , n , t;
long long int p;
int k , m;
int a[5005];
int main()
{
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	cin >> c >> t;
	for(int i = 1;i <= t;i++)
	{
		k = 0;
		m = 1;
		cin >> n >> p;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
			m *= n;
			if(a[i] != 0)
			{
				k = 1;
			}
		}
		if(k == 0)
		{
			cout << m << endl;
		}
	}
	return 0;
}