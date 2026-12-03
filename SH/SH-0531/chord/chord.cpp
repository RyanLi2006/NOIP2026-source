#include <bits/stdc++.h>
using namespace std;
int c,frq;
long long solve(int a,int b,int t)
{
	long long x = ceil((b * 1.0) / (t * 1.0)) * t - b;
	//cout << x << endl;
	long long now = (a + x) * (b + x) / t;
	return now; 
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> frq;
	while(frq--)
	{
		int a,b;
		cin >> a >> b;	
		if(a > b) swap(a,b);
		int x = 0,y = b - a;
		int cpy = y;
		long long minn = 4e18;
		if(a == b)
		{
			cout << a << endl;
			continue;
		}
		for(int t = 1;t * t <= y;t++)
		{
			if(y % t == 0)
			{
				long long now = solve(a,b,t);
				if(now < minn) minn = now;
				//cout << t << " " << now << endl;
				now = solve(a,b,(y / t));
				if(now < minn) minn = now;
			}
		}
		cout << minn << endl;
	} 
	
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
