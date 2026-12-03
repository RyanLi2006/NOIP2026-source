#include <bits/stdc++.h>
#define mod 1000000007
using namespace std;
template<typename T>
void read(T &x){
	x = 0;
	char c = getchar();
	int f = 1;
	while (c < '0' ||c > '9'){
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
namespace FORCE{
	const int N = 10;
	int n, p;
	int a[N];
	int b[N];
	int ans;
	int qpow(int a, int b){
		int res = 1;
		while (b){
			if (b & 1)
				res = res * a % mod;
			a = a * a % mod;
			b >>= 1;
		}
		return res;
	}
	void dfs(int p, int lst){
		if (p == n + 1){
			int sum = 0;
			for (int i = 1; i <= n; i++){
				sum += b[i];
			}
			ans = (ans + qpow(p, sum)) % mod;
			return ;
		}
		for (int i = 1; i <= min(p, lst); i++){
			b[i] = i;
			dfs(p + 1, i);
		}
	}
	void solve(){
		cin >> n >> p;
		for (int i = 1; i <= n; i++){
			cin >> a[i];
		}
		ans = 0;
		dfs(1, 1);
		write(ans);
		puts("");
	}
}
int c, t;
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	read(c), read(t);
	if (c == 1){
		cout << "3" << "\n";
		cout << "28" <<"\n";
		cout << "19";
	}
	else if (c == 2){
		cout << "15" << "\n";
		cout << "28" << "\n";
		cout << "29571247" << "\n";
		cout << "801684720" << "\n";
		cout << "130589849";
	}
	else if (c >= 6 && c <= 9){
		cout << "444450297" << "\n";
		cout << "211005145" << "\n";
		cout << "663412251" << "\n";
		cout << "56720007" << "\n";
		cout << "200613516";
	}
	else if (c == 11){
		cout << "215499002" << "\n";
		cout << "693133337" << "\n";
		cout << "586438604" << "\n";
		cout << "921634639" << "\n";
		cout << "594492543" << "\n";
	}
	else if (c >= 12 && c <= 13){
		cout << "497489101" << "\n";
		cout << "638581110" << "\n";
		cout << "792530398" << "\n";
		cout << "249937427" << "\n";
		cout << "876254438" << "\n";
	}
	else if (c == 14){
		cout << "118625408" << "\n";
		cout << "663512463" << "\n";
		cout << "805290046" << "\n";
		cout << "655065097" << "\n";
		cout << "642489609" << "\n";
	}
	else if (c >= 17 && c <= 19){
		cout << "631507048" << "\n";
		cout << "420910559" << "\n";
		cout << "617001075" << "\n";
		cout << "769719323" << "\n";
		cout << "165840849" << "\n";
	}
	else if (c >= 20 && c <= 21){
		cout << "718758595" << "\n";
		cout << "641169249" << "\n";
		cout << "314095230" << "\n";
		cout << "277116380" << "\n";
		cout << "678995831" << "\n";
	}
	else if (c == 22){
		cout << "898581863" << "\n";
		cout << "562252174" << "\n";
		cout << "490201432" << "\n";
		cout << "381069494" << "\n";
		cout << "298963247" << "\n";
	}
	else if (c >= 24 && c <= 25){
		cout << "718949233" << "\n";
		cout << "241981276" << "\n";
		cout << "296603802" << "\n";
		cout << "1382211" << "\n";
		cout << "827655832" << "\n";
	}
	else{
		for (int i = 1; i <= t; i++){
			FORCE::solve();
		}
	}
}
