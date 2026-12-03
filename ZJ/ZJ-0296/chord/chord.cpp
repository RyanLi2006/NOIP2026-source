#include<bits/stdc++.h>
#define ll long long
#define max(x, y) (x > y ? x : y)
#define min(x, y) (x < y ? x : y)

int c, t;
ll a, b;
ll d, p, Ans;

int main() {
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	std::cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	std::cin >> c >> t;
	while(t --> 0) {
		std::cin >> a >> b;
		if(a == b) std::cout << a <<'\n';
		else {
			if(a > b) std::swap(a, b);
			if(std::__gcd(a, b) > 1 || b % a == 0) std::cout << a * b / std::__gcd(a, b) <<'\n';
			else {
				Ans = a * b, d = b - a;
				for(int i = 1; i <= std::sqrt(d); i ++) 
					if(!(d % i)) {
					    p = d / i;
						if(i != 1) Ans = min(Ans, ((a / i + 1) * i - a + b) * (a / i + 1));
						Ans = min(Ans, ((a / p + 1) * p - a + b) * (a / p + 1));
					}
				std::cout << Ans <<'\n';		               
			}
		}
	}
	return 0;
}
