#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 6e5+5;
inline ll read(){
	ll x = 0, y = 1;
	char c = getchar();
	while(c < '0' || c > '9'){
		if(c == '-'){
			y = -1;
		}
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x * y;
}
struct edge{
	ll a;
	int x;
}a[N];
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int o = read(), T = read();
	while(T--){
		int n = read(), q = read();
//		cout << n << " " << q << "\n";
		for(int i = 1; i <= n; i++){
			a[i].a = read();
		}
		for(int j = 1; j <= n; j++){
			a[j].x = read();
		}
		int xx = -1, yy = -1;
		while(q--){
			int l1 = 0, r1 = 1;
			bool f = 1;
			ll b = read();
			int y = read();
			ll t = read(), r = 0;
//			cout << b << " "  << y << " " << t << "\n";
			if(o >= 15 && o <= 17){
//				cout << "1\n";
				while(1){
//					cout << "2\n";
					if(r + a[r1].x - y > t){
						break;
					}
					if(b >= a[r1].a){
						b += a[r1].a;
						r += a[r1].x - y;
						y = a[r1].x;
						r1++;
					}else{
						break;
					}
					if(r1 > n){
						break;
					}
				}
				printf("%lld ", b);
			}else if(o == 18 || o == 19){
				if(xx == -1){
					for(int i = 1; i <= n; i++){
						if(y > a[i].x){
							l1++;
							r1++;
						}
					}
					xx = l1;
					yy = r1;
				}else{
					l1 = xx;
					r1 = yy;
				}
			}else{
				for(int i = 1; i <= n; i++){
					if(y > a[i].x){
						l1++;
						r1++;
					}
				}
			}
			if(r1 > n){
				cout << b << " ";
				continue;
			}
			while(1){
//				cout << b << " " << r << " " << y << " " << f << endl;
				if(f){
					if(r + a[r1].x - y > t){
						break;
					}
					r += a[r1].x - y;
					y = a[r1].x;
					if(b >= a[r1].a){
						b += a[r1].a;
						r1++;
						if(r1 > n){
							break;
						}
					}else{
						if(b < a[l1].a){
							break;
						}
						f = 0;
					}
				}else{
					if(r + y - a[l1].x > t){
						break;
					}
					r += y - a[l1].x;
					y = a[l1].x;
					if(b >= a[l1].a){
						b += a[l1].a;
						l1--;
						if(l1 < 1){
							break;
						}
					}else{
						if(b < a[r1].a){
							break;
						}
						f = 1;
					}
				}
			}
			printf("%lld ", b);
		}
		cout << "\n";
	}
	return 0;
}
