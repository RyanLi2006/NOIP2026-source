#include <bits/stdc++.h>
using namespace std;
long long n, q, a[500001], x[500001];
long long po (long long p){
	for(int i = 1; i <= n; i++){
		if(x[i] >= p){
			return i;
		}
	}
	return -1;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		memset(a, 0, sizeof(a));
		memset(x, 0, sizeof(x));
		cin >> n >> q;
		for(int i = 1; i <= n; i++) {
			//cin >> a[i];
			scanf("%lld ", &a[i]);
		}
		for(int i = 1; i <= n; i++) {
//			cin >> x[i];
			scanf("%lld ", &x[i]);
		}
		while(q--){
			long long b, p, t;
			//cin >> b >> p >> t;
			scanf("%lld %lld %lld \n", &b, &p, &t);
			long long pos = po(p);
			if(pos != -1){
				bool dir = 1;
				//cout << "\nnow " << pos << " " << dir << " " << b << " " << t << "\n";
				if ((x[pos] - p) > t){
					//cout << b << " ";
					printf("%lld ", b);
					continue;
				}
				//cout << "zdjd";
				bool w = 0;
				t -= x[pos] - p;
				if(b >= a[pos]){
					b += a[pos];
				}else {
					dir = 0;
					w = 1;
				}
				
				//cout << "\nnow " << pos << " " << dir << " " << b << " " << t << "\n";
				while(pos <= n && pos >= x[1] && t >= 0){
					//cout << "\nnow " << pos << " " << dir << " " << b << " " << t << "\n";
					if(dir){
						if ((x[pos + 1] - x[pos]) > t){
							//cout << b << " ";
							break;
						}
						pos++;
						t -= x[pos + 1] - x[pos];
						if(b >= a[pos]){
							b += a[pos];
							w = 0;
						}else {
							dir = 0;
							if(w == 1){
								break;
							}
							w = 1;
						}
						//cout << " zd " << t;
					}else {
						if ((x[pos] - x[pos - 1]) > t){
							//cout << b << " ";
							break;
						}
						pos--;
						t -= (x[pos] - x[pos - 1]);
						if(b >= a[pos]){
							b += a[pos];
							w = 0;
						}else {
							dir = 1;
							if(w == 1){
								break;
							}
							w = 1;
						}
						//cout << " jd " << t;
					}
					
				}
			}
//			cout << b << " ";
			printf("%lld ", b);
		}
		cout << "\n";
	}
	return 0;
}