#include<bits/stdc++.h>
using namespace std;

const int N = 6e5;
int opt, T, n, q, ny, l, r;
long long b, rt, x[N + 5], a[N + 5];

long long read(){
	int sum = 0, opt = 1;
	char ch;
	ch = getchar_unlocked();
	while(!isdigit(ch)){
		opt = (ch == '-') ? -1 : 1;
		ch = getchar_unlocked();
	}
	// cout << ch << "?\n";
	while(isdigit(ch)){
		sum = (sum << 1) + (sum << 3) + (ch ^ 48);
		ch = getchar_unlocked();
	}
	return sum * opt;
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	opt = read(); T = read();
	while(T--){
		n = read(); q = read();
		for(int i = 1; i <= n; i++)
			a[i] = read();
		for(int i = 1; i <= n; i++)
			x[i] = read();
		// if(T == 99841){
		// 	for(int i = 1; i <= n; i++)
		// 	cout << x[i] << " " << a[i] << "\n";
		// cout << q << "!\n";
		// }
		
		for(int i = 1; i <= q; i++){
			// cin >> b >> ny >> rt;
			b = read(); ny = read(); rt = read();
			// if(T == 99841)
			// 	cout << b << " " << ny << " " << rt << "\n";
			if(ny > x[n]){
				cout << b << " ";
				continue;
			}
			r = lower_bound(x + 1, x + n + 1, ny) - x;
			l = r - 1;
			// if(T == 99928)
			// 	cout << r << "!\n";
			while(rt){
				// cout << a[1] << "! ";
				rt -= x[r] - ny; ny = x[r];
				while(r <= n && rt >= 0 && b >= a[r]){
					// if(T == 99928)
					// 	cout << b << " " << a[r] << "\n";
					b += a[r];
					r++;
					rt -= x[r] - ny;
					ny = x[r];
				}
				// if(T == 99841 && i == 2)
				// 	cout << rt << "! ";
				if(r == n + 1 || rt <= 0){
					cout << b << " ";
					break;
				}
				rt -= ny - x[l]; ny = x[l];
				while(l >= 1 && rt >= 0 && b >= a[l]){
					b += a[l];
					l--;
					rt -= ny - x[l];
					ny = x[l];
					// cout << l << " " << b << " " << ny << " " << rt << "\n";
				}
				if(l == 0 || rt <= 0){
					cout << b << " ";
					break;
				}
			}
		}
		cout << "\n";
	}
	return 0;
}