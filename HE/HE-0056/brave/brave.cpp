#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, T, n, q;
int a[500007], x[500007], l[500007], r[500007];
int read(){
	int k = 0, f = 1;
	char c = getchar();
	while(c < '0' || c > '9'){
		if(c == '-'){
			f = -1;
		}
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		k = k * 10 + c - '0';
		c = getchar();
	}
	return k * f;
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out","w",stdout);
	c = read();
	T = read();
	while(T--){
		n = read();
		q = read();
		for(int i = 1;i <= n;++i){
			a[i] = read();
		}
		for(int i = 1;i <= n;++i){
			x[i] = read();
			l[i] = i - 1;
			r[i] = i + 1;
		}
		while(q--){
			int b, y, t;
			b = read();
			y = read();
			t = read();
			int p = lower_bound(x + 1, x + n + 1, y) - x;
			if(p == n + 1){
				cout << b;
				if(q){
					cout << " ";
				}
				continue;
			}
			t -= x[p] - y;
			if(t < 0){
				cout << b;
				if(q){
					cout << " ";
				}
				continue;
			}
			int cnt = 0, tag = 1;
			while(t >= 0){
				if(t == 0){
					if(b >= a[p]){
						b += a[p];
					}
					break;
				}
				if(b >= a[p]){
					b += a[p];
					cnt = 0;
					if(tag){
						t -= x[r[p]] - x[p];
						p = r[p];
						r[l[l[p]]] = p;
						l[p] = l[l[p]];
					}else{
						t -= x[p] - x[l[p]];
						p = l[p];
						l[r[r[p]]] = p;
						r[p] = r[r[p]];
					}
				}else{
					cnt++;
					tag ^= 1;
					if(tag){
						t -= x[r[p]] - x[p];
						p = r[p];
					}else{
						t -= x[p] - x[l[p]];
						p = l[p];
					}
				}
				if(p == 0 || p == n + 1){
					break;
				}
				if(cnt == 2){
					break;
				}
			}
			cout << b;
			if(q){
				cout << " ";
			}
			for(int i = 1;i <= n;++i){
				l[i] = i - 1;
				r[i] = i + 1;
			}
		}
		cout << '\n';
	}
	return 0;
}
