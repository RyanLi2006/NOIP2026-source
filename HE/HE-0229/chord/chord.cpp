#include <bits/stdc++.h>
using namespace std;
int c, z, t = 2;
long long int a, b, ch, cl, ans, f;

int gbs(int x, int y){
	if (t % 2 == 0){
		while (x > y){
			y += b;
		}
	}else {
		y += a;
	}
	
	if (x == y){
		return y;
	}else {
		t++;
		return gbs(y, x);
	}
}

void addd(){
	a++;
	b++;
	return;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	cin >> c >> z;
	if (c == 10 || c == 11 || c == 12){
		while (z--){
			cin >> a, b;
			cout << a * b;
		}
	}else if(c <= 9){
		while (z--){
			cin >> a >> b;
			if (b > a){
				swap(a, b);
			}
			ch = a - b;
			if (ch == 0 || a % b == 0){
				cout << a << endl;
				continue;
			}
			if (ch == 1){
				cout << a * b << endl;
				continue;
			}
			ans = gbs(a, b);
			if (b % ch == 0){
				cout << ans << endl;
				continue;
			}
			while (b % ch != 0){
				addd();
				//cout << gbs(a, b) << " ";
				f = gbs(a, b);
				ans = min(f, ans);
			}
			cout << ans << endl;
		}
	}else {
		while (z--){
			cin >> a >> b;
			if (b > a){
				swap(a, b);
			}
			ch = a - b;
			if (ch == 0 || a % b == 0){
				cout << a << endl;
				continue;
			}
			if (ch == 1){
				cout << a * b << endl;
				continue;
			}
			ans = gbs(a, b);
			if (b % ch == 0){
				cout << ans << endl;
				continue;
			}
			f = ch - (b % ch);
			cout << gbs(a + f, b + f) << endl;
		}
	}
	
	return 0;
} 
