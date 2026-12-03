#include<bits/stdc++.h>
using namespace std;
int c , t , a , b;
int gcd(int a , int b)
{
	if(b == 0)  return a;
	return gcd(b , a % b);
}
void Solve1()
{
	int to = abs(a - b);
//	cout << " " << a << " " << b << " " << to << "\n";
	long long ans = 1ll * a / gcd(a , b) * b;
	for(int x = 1 ; x <= to ; x++)
//		cout << " " << a + x << " " << b + x << " " << gcd(a + x , b + x) << "\n",
		ans = min(ans , 1ll * (a + x) / gcd(a + x , b + x) * (b + x));
	cout << ans << "\n";
}
void Solve2()
{
	cout << 1ll * a * b << "\n";
}
void Solve3()
{
	int minu = abs(a - b);
	long long ans = 1ll * a * b;
	a = a + (minu - (a % minu)) % minu;
	b = b + (minu - (b % minu)) % minu;
	ans = min(ans , 1ll * a / minu * b);
	cout << ans << "\n";
}
int main ()
{
	ios :: sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
//	freopen("1.txt" , "r" , stdin);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a == b)  cout << a << "\n"; 
		else if(c <= 9 || (c >= 13 && c <= 15)) // a,b <= 1000 or |a - b| <= 10000
			Solve1();
		else if(c >= 10 && c <= 12) // |a - b| = 1 
			Solve2();
		else if(c >= 16 && c <= 18) // |a - b| 是质数 
			Solve3(); 
	}	
} 