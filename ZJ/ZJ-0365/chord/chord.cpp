#include<bits/stdc++.h>
using namespace std;
long long x,y;
long long c,t;
bool Is_prime(long long x)
{
	for(int i = 2;i * i <= x;i++)
		if(x % i == 0) return 0;
	return 1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> x >> y;
		if(x > y) swap(x,y);
		long long m = __gcd(x,y);
		if(m == x){
			cout << y << "\n";
			continue;
		}
		long long k = abs(x - y);
		if(k == 1){
			cout << x * y << "\n";
			continue;
		} 
		if(Is_prime(k) && k > x){
			k -= x;
			cout << (x + k) / __gcd(x + k,y + k) * (y + k) << "\n";
			continue;
		}
		int i = 1;
		while(k / i > x){
			if(k % i == 0) k /= i;
			i++;
		}
		i = 1;
		while(k * i < x) i++;
		k = k * i - x;
		for(int i = 1;i <= k && y / x > 1;i++)
			if((y + i) % (x + i) == 0){
				k = i;
				break;
			} 
		cout << (x + k) / __gcd(x + k,y + k) * (y + k) << "\n";
	}
	return 0;
}