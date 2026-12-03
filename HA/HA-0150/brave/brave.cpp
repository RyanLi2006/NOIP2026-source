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
	while (c >= '0' ||c <= '9'){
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
namespace A{
	const int N = 2005;
	int n, q, a[N], pos_x[N];
	void solve(){
		read(n), read(q);
		map<int, int> buc;
		buc.clear();
		for (int i = 1; i <= n; i++){
			read(a[i]);
		}
		for (int i = 1; i <= n; i++){
			read(pos_x[i]);
			buc[pos_x[i]] = a[i];
		}
		for (int ask = 1, b, pos_y, r; ask <= q; ask++){
			set<int> posx;
			for (int i = 1; i <= n; i++){
				posx.insert(pos_x[i]);
			}
			read(b), read(pos_y), read(r);
			int head = 1;
			while (r >= 0){
				if (head == 1){
					auto it = posx.end();
					it--;
					if (pos_y >= *it){
						break;
					}
					int nxt = *upper_bound(posx.begin(), posx.end(), pos_y);
					r -= (nxt - pos_y);
					pos_y = nxt;
					if (buc[nxt] <= b){
						b += buc[nxt];
						posx.erase(nxt);
					}
					else{
						head = -1;
					}
				}
				else if (head == -1){
					if (pos_y <= *posx.begin()){
						break;
					}
					auto it = lower_bound(posx.begin(), posx.end(), pos_y);
					it--;
					int nxt = *it;
					r -= (pos_y - nxt);
					pos_y = nxt;
					if (buc[nxt] <= b){
						b += buc[nxt];
						posx.erase(nxt);
					}
					else{
						head = -1;
					}
				}
			}
			write(b);
			putchar(' ');
		}
	}
} 
int c, t;
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	if (c == 0 || c == 1 || c == 2 ||c == 4 || c == 5 || c == 6){
		for (int cs = 1; cs <= t; cs++){
			A::solve();
			puts("");
		}
	}
}
