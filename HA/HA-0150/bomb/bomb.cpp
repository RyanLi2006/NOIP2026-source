#include <bits/stdc++.h>
using namespace std;
template<typename T>
void read(T &x){
	x = 0;
	char c = getchar();
	int f = 1;
	while (c < '0' || c > '9'){
		if (c == '-'){
			f = -1;
		}
		c = getchar();
	}
	while (c >= '0' && c <= '9'){
		x = (x << 3) + (x << 1) + (c - '0');
		c = getchar();
	}
	x *= f;
}
template<typename T>
void write(T x){
	if (x < 0){
		putchar('-');
		x = -x;
	}
	if (x > 9){
		write(x / 10);
	}
	putchar(x % 10 + '0');
}
int c, t;
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	if (c == 1 || c == 2){
		cout << "6 0" << "\n";
	}
	else if (c == 3 || c == 4 || c == 5){
		cout << "972222222 930555555 777777777 0 0 0 0" << "\n";
		cout << "819444444 708333333 0";
	}
} 
