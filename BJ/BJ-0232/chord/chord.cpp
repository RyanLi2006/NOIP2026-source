#include <bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x = 0,f = 1;
	char ch = getchar();
	while (!isdigit(ch)){
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (isdigit(ch)){
		x = (x << 3) + (x << 1) + (ch ^ 48);
		ch = getchar();
	}
	return x * f;
}
void write(int x){
	if (x < 0){
		putchar('-');
		write(-x);
		return ;
	}
	if (x < 10){
		putchar(x + '0');
		return ;
	}
	write(x / 10);
	putchar(x % 10 + '0');
}
int gcd(int a,int b){
	if (b == 0) return a;
	else return gcd(b,a % b);
}
int solve(int a,int b,int g){
	int u = a % g;
	if (u == 0) return a * b / g;
	else return (a + g - u) * (b + g - u) / g;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	c = read(),T = read();
	while (T--){
		int a,b;
		a = read(),b = read();
		int d = max(a - b,b - a);
		int ans = a * b / gcd(a,b);
		for (int i = 1;i * i <= d;i++){
			if (d % i != 0) continue;
			if (i * i == d) ans = min(ans,solve(a,b,i));
			else {
				ans = min(ans,solve(a,b,i));
				ans = min(ans,solve(a,b,d / i));
			}
		}
		write(ans),putchar('\n');
	}
	return 0;
}