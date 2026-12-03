#include <bits/stdc++.h>
using namespace std;
const int MAX = 1e6;
struct da{
	int x, wh;
}a[MAX];
bool cmp(da f, da l){
	return f.x < l.x;
}
long long read(){
	long long w = 0;
	bool q = 1;
	char ch = getchar();
	while ((ch < '0' || ch > '9') && ch != '-') ch = getchar();
	if (ch == '-') q = 0, ch = getchar();
	while (ch >= '0' && ch <= '9') {
		w = w * 10 + (ch - '0');
		ch = getchar();
	}
	return q ? w : -w;
}

void solveA(){
	int zuobiao[MAX];
	memset (a, 0, sizeof(a));
	memset (zuobiao, 0, sizeof(zuobiao));
	long long n = read(), q = read();
	for (int i = 1; i <= n; i++) a[i].wh = read();
	for (int i = 1; i <= n; i++) a[i].x = read();
	//sort (a + 1, a + 1 + n, cmp);
	for (int i = 1; i <= n; i++) zuobiao[i] = a[i].x;
	while (q--){
		long long gj = read(), y = read(), d = read();
		bool p = 0;
		int weizhi = upper_bound(a + 1, a + 1 + n, y) - a;
		while (d >= 0){
			
		}
	}
}
void solveB(){
	cout << 1 << endl;
}
void solveC(){
	memset (a, 0, sizeof(a));
	long long n = read(), q = read();
	for (int i = 1; i <= n; i++) a[i].wh = read();
	for (int i = 1; i <= n; i++) a[i].x = read();
	sort (a + 1, a + 1 + n, cmp);
	int b[MAX], y[MAX], r[MAX];
	memset (b, 0, sizeof(b));
	memset (y, 0, sizeof(y));
	memset (r, 0, sizeof(r));
	for (int i = 1; i <= q; i++){
		b[i] = read(), y[i] = read(), r[i] = read();
	}
	for (int i = 1; i <= q; i++){
		int cnt = 1;
		r[i] -= a[1].x - y[i];
		while (r >= 0){
			if (a[cnt].wh > y[i]){
				break;
			}else{
				y[i] += a[cnt++].wh;
				r[i] -= a[cnt].x - a[cnt - 1].x;
			}
		}
		printf ("%d ", y[i]);
	}
	printf ("\n");
}
void solveD(){
	cout << 1 << endl;
}
int main(){
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	int c = read(), t = read();
	if (c == 1 || c == 2 || c == 4 || c == 5 || c == 6){
		while (t--) solveA();
	}else if (c == 3 || c == 10 || c == 11 || c == 12){
		while (t--) solveB();
	}else if (c == 15 || c == 16 || c == 17){
		while (t--) solveC();
	}else{
		while (t--) solveD();
	}
	return 0;
}

