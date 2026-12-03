#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
int c, t, y, r, n, q, m;
long long b;
long long a[N], x[N];
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d %d", &c, &t);
	while(t --){
		memset(a, 0, sizeof(a));
		memset(x, 0x3f, sizeof(x));
		scanf("%d %d", &n, &q);
		for(int i = 1; i <= n; i ++){
			scanf("%lld", &a[i]);
		}
		for(int i = 1; i <= n; i ++){
			scanf("%lld", &x[i]);
		}
		while(q --){
			scanf("%lld %d %d", &b, &y, &r);
			m = lower_bound(x+1, x+1+n, y) - x;
			bool v1 = 0;
			r -= (x[m] - y);
			while(r >= 0){
				//cout << x[m] << ' ' << b << ' ' << r << '\n';
				if(!v1 && a[m] <= b){
					//cout << 1<< ' ' << m <<' ' << r << ' ' << b << '\n';
					b += a[m];
					
					m ++;
					r -= (x[m] - x[m-1]);
					if(x[m] == x[m-1]) break;
					if(m > n || m < 1) break;
				}
				else if(!v1 && a[m] > b){
					if(a[m-1] > b) break;
					//cout << 2 << ' ' << m << ' ' << r << ' ' << b <<'\n';
					m --;
					v1 = 1;
					r -= (x[m+1] - x[m]);
					if(x[m+1] == x[m]) break;
					if(m > n || m < 1) break;
				}
				else if(v1 && a[m] <= b){
					//cout << 3<< ' ' << m <<' ' << r << ' ' << b << '\n';
					b += a[m];
					m --;
					r -=(x[m+1] - x[m]);
					if(x[m+1] == x[m]) break;
					if(m > n || m < 1) break;
				}
				else if(v1 && a[m] > b){
					if(a[m+1] > b) break;
					//cout << 4 << ' ' << m <<' ' << r << ' ' << b << '\n';
					m ++;
					v1 = 0;
					r -=(x[m+1] - x[m]);
					if(x[m+1] == x[m]) break;
					if(m > n || m < 1) break;
				}
				if(r == 0 && a[m] <= b){
					b += a[m];
					break;
				}
				if(r == 0) break;
			}
			printf("%lld ", b);
		}
		printf("\n");
	}
	return 0;
}
