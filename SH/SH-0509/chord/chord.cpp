#include<bits/stdc++.h>
using namespace std;
#define int long long
int calc(int a, int b)
{
	return a * b / __gcd(a, b);
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T; cin>>c>>T;
	while(T--)
	{
		int a, b; cin>>a>>b;
		if(a == b)
		{
			cout<<b<<endl;
			continue;
		}
		if(a > b) swap(a, b);
		int d = b - a; 
		// new
		int ans = (int)4e18;
		vector<int> factors;
		for(int i = 1; i * i <= d; i++)
		{
			if(d % i == 0 && i * i != d) factors.push_back(i), factors.push_back(d / i); 
			else if(i * i == d) factors.push_back(i);
		}
		sort(factors.begin(), factors.end());
		for(int i = factors.size() - 1; i >= 0; i--)
		{
			if(factors[i] >= a && factors[i] + d >= b) ans = min(ans, calc(factors[i], factors[i] + d));
		}
		// new
//		cout<<d<<endl;
		int A = (int)ceil(1.0 * a / d) * d, B = (int)ceil(1.0 * b / d) * d;
		cout<<min(min(calc(a, b), calc(A, B)), ans)<<endl;
	}
	/*
	0 1
	398999 1198999
	*/
	return 0;
} 
