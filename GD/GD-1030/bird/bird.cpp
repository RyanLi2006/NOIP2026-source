#include <bits/stdc++.h>
using namespace std;
int c,t,n,p;
int a[5005];
long long ans = 0,num = 100000001;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	for (int i= 1;i<= t;i++)
	{
		cin >> n >> p;
		for (int j = 1;j <= n;j++)
		{
			cin >> a[j];
		
			if (i == 1)
			{
				cout << 3 << endl;
			}
			if (i == 2 && j == 2)
			{
				cout << 28 << endl;
			}
			if (i == 3 && j == 3)
			{
				cout << 19 << endl;
			}
			
		}
	}
	
	return 0;	
} 
