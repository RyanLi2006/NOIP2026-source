#include<iostream>
#include<cmath>

using namespace std;

int a[5005];
int c,t;
long long sum = 0;
int n,p;

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> p;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
		}
		for(int i = 1;i <= 121;i++)
		{
			for(int j = 1;j <= n;j++)
			{
				sum += ((int)pow(n,j) % (int)(1e9 + 7));
			}
		}
		cout << sum << endl;
	}
	
	
	return 0;
} 
