#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod = 1e9+7;
inline ll read(){
	ll f = 1, x = 0;
	char c = getchar();
	while(c < '0' || c > '9'){
		if(c == '-'){
			f = -1;
		}
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = x*10+c-48;
		c = getchar();
	}
	return x*f;
}
inline void write(ll x){
	if(x < 0){
		putchar('-');
		x = -x;
	}
	if(x > 9){
		write(x/10);
	}
	putchar(x%10+'0');
}
ll c, t, n, p;

int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	//special_d::solve();
	cout << "freopenfreopenfreopenfreopenfrepoenfrepoen\n";
	return 0;
}
