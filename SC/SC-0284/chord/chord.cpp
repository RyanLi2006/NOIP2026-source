#include<bits/stdc++.h>

#define int long long

using namespace std;

int a = 0 , b = 0;

int calc(int x)
{
	int tmp = (b + x - 1) / x * x;
	int ex = tmp - b;
	
	return tmp * (a + ex) / __gcd(tmp , a + ex);
}

signed main()
{
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c = 0 , T = 0;
	
	cin >> c >> T;
	
	while(T --)
	{
		int ans = 1e18;
		
		cin >> a >> b;
		
		if(a < b) swap(a , b);
		
		if(a == b)
		{
			cout << a << '\n';
			continue;
		}
		
		int del = a - b;
		
		if(b == a - b)
		{
			cout << a << '\n';
			continue;
		}
		
		if(__gcd(a , b) == b)
		{
			cout << a << '\n';
			continue;
		}
		
		if(b > a - b)
		{
			int tmp = (a - 1) / (a - b) * (a - b);
			int ex = tmp - b;
			cout << min(a * b / __gcd(a , b) , (a + ex) * tmp / __gcd(tmp , a + ex)) << '\n';
			continue;
		}
		
		for(int x = 1;x * x <= del;++ x)
		{
			if(del % x == 0)
			{
//				cout << x << ' ' << del / x << ' ' << del << '\n';
				ans = min(calc(x) , ans);
				ans = min(calc(del / x) , ans);
			}
		}
		
		cout << ans << '\n';
	}
	
	cout << endl;
	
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