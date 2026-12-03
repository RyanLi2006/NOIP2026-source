#include <bits/stdc++.h>
using namespace std;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int x,y;
		cin >> x >> y;
		if(x>y) swap(x,y);
		if(y%x==0)
		{
			cout << y << endl;
			continue;
		}
		int k=y-x;
		if(x%k==0) 
		{
			cout << (long long)x*y/k << endl;
			continue;
		}
		if(x>k)
		{
			cout << (long long)(x/k+1)*(y/k+1)*k << endl;
			continue;
		}
		int m=k;
		if(x*x<k)
		{
			for(int i=x+1;i*i<=k;i++)
			{
				if(k%i==0)
				{
					m=i;
					break;
				}
			}
		}
		else
		{
			for(int i=k/x;i>=2;i--)
			{
				if(k%i==0)
				{
					m=k/i;
					break;
				}
			}
		}
		cout << m+k << endl;
	}
	return 0;
}
