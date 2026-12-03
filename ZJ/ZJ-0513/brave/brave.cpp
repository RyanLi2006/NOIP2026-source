#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 5;
int c, T, n, q, pl, pr;
ll b, y, r;
ll a[N], x[N], s[N], t[N];
//good luck!
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	if(c >= 15 && c <= 17){
		while(T--){
			cin >> n >> q;
			memset(a, 0, sizeof(a));
			memset(x, 0, sizeof(x));
			memset(t, 0, sizeof(t));
			memset(s, 0, sizeof(s));
			for(int i = 1; i <= n; i++){
				scanf("%lld", &a[i]);
				s[i] = s[i - 1];
				if(a[i] > t[i - 1]) s[i] = a[i] - t[i - 1];
				t[i] = t[i - 1] + a[i];
			}
			for(int i = 1; i <= n; i++) scanf("%lld", &x[i]);
			for(int j = 1; j <= q; j++){
				scanf("%lld%lld%lld", &b, &y, &r);
				pl = 0;
				int k = 1;
				while(k){
					if(pl + k <= n && x[pl + k] < y){
						pl += k;
						k = k*2;
					}
					else{
						k = k/2;
					}
				}
				pr = pl + 1;
				k = 1;
				while(k){
					if(pr + k <= n && r >= x[pr + k] - y && b >= s[pr + k]){
						pr += k;
						k = k*2;
					}
					else{
						k = k/2;
					}
				}
				b += t[pr];
				printf("%lld ", b);
			}
			cout << endl;
		}
		return 0;
	}
	while(T--){
		cin >> n >> q;
		memset(a, 0, sizeof(a));
		memset(x, 0, sizeof(x));
		for(int i = 1; i <= n; i++)	scanf("%lld", &a[i]);
		for(int i = 1; i <= n; i++) scanf("%lld", &x[i]);
		for(int j = 1; j <= q; j++){
			scanf("%lld%lld%lld", &b, &y, &r);
			pl = 0;
			int k = 1;
			while(k){
				if(pl + k <= n && x[pl + k] < y){
					pl += k;
					k = k*2;
				}
				else{
					k = k/2;
				}
			}
			pr = pl + 1;
			bool f = 1;	
			while(r >= 0){
				if(f){
					while(pr <= n && r >= x[pr] - y &&  b >= a[pr]){
						b += a[pr];
						pr++;
					}
					r -= x[pr] - y;
					y = x[pr];
					if(pr == n + 1) break;
					else{
						if(b < a[pl]) break;
						f = 0;
					}
				}
				else{
					while(r >= y - x[pl] && pl >= 1 && b >= a[pl]){
						b += a[pl];
						pl--;
					}
					r -= y - x[pl];
					y = x[pl];
					if(pl == 0) break;
					else{
						if(b < a[pr]) break;
						f = 1;
					} 
				}
			}
			printf("%lld ", b);
		}
		cout << endl;
	}
	return 0;
}
