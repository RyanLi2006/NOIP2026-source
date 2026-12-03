#include <bits/stdc++.h>
using namespace std;
long long int c , t , maxn , minn , x , a , b;
int main()
{
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	cin >> c >> t;
	for(int i = 1;i <= t;i++)
	{
		cin >> a >> b;
		maxn = max(a , b);
    	minn = min(a , b);
    	if(maxn - minn == 1)
    	{
    		cout << maxn * minn << endl;
    		continue;
		}
		if(maxn - minn <= 10000)
		{
			while(maxn % minn != 0)
		    {
		  	   maxn++;
			   minn++;
		    }
			cout << maxn << endl;
		}
		else
		{
			x = minn - 1;
			while(!(maxn % x == 0 && minn % x == 0))
			{
				x--;
			}
			cout << maxn * minn / x << endl;
		}
	}
    return 0;	
}