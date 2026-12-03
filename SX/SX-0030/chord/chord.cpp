#include <bits/stdc++.h>
using namespace std;
long long a, b, c, d, t, x, n, sel1, sel2, plu, cha;

void f() {
	cin >> c >> d;
	//规定：b>a
	b = max(c, d);
	a = min(c, d);
	//特判，ab间隔1则答案为a*b;
	if (b - a == 1) {
		cout << a*b << endl;
		return ;
	}
	//特判，ab相等则为本身
	if (a == b) {
		cout << a << endl;
		return ;
	}
	//落脚点应该是a,b有bn>a(n+1)
	n = floor(a / (b - a));
	for (int i = n; i <= a; i++) {
		//这里选定b数列的第i位进行比较
		for (int j = (i * b) / a; j >= i + 1; j--) {
			sel1 = i * b; //b数列选取的数字
			sel2 = j * a; //a数列选取的数字
			plu = j - i; //这里为两数列选取数字的次序差，即为x的差倍
			cha = sel1 - sel2; //cha位=为sel的差值
			//有sel2<=sel1
			if (sel2 == sel1) {
				cout << sel1 << endl;
				return;
			}
			if (sel2 < sel1) { //写上应该保险点
				if (cha % plu == 0) { //差值和补偿差值为整数倍
					x = cha / plu;
					cout << sel1 + i*x << endl;
					return ;
				}
			}
		}
	}
	return ;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		f();
	}
	return 0;
}
