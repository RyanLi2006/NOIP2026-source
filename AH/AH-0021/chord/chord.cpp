#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const long long inf = 1e18;
const long long mod = 998244353;
const long long N = 1e6 + 5;
int n , m;
int a , b;
int d , dd;
int de;
int gcd(int x , int y){
	if(x == 0 || y == 0)return 1;
	return __gcd(x , y);
}
signed main()
{
	cin.tie(0) , cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	int __ , ___;
	cin >> __ >> ___;
	while(___--)
	{
		cin >> a >> b;
		if(a > b)swap(a , b);
		d = b - a;
		if(d == 0 || b % a == 0){cout << b << endl ; continue;}
		int ans = a * b / __gcd(a , b);
		for(int i = 1 , dd ; i * i <= d ; i++){
			if(d % i != 0)continue;
			dd = d / i , de = a % dd;
			ans = min(ans , (a + (dd - de)) * (b + (dd - de)) / __gcd((a + (dd - de)) , b + (dd - de)));


			dd = i , de = a % dd;
			ans = min(ans , (a + (dd - de)) * (b + (dd - de)) / __gcd((a + (dd - de)) , b + (dd - de)));
		}
		cout << ans << endl;
	}
	return 0;
}