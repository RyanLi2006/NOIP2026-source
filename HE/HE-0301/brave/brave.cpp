#include<bits/stdc++.h>

using namespace std;
/*
scanf("%d", &x);
printf("%d", x);
*/
#define ll long long
const int N = 5e5 + 100;
const ll kInf = 1e18;
int cc, t;
int c;
int n, q;
ll a[N];
ll x[N];


ll b[N];
ll s[N];
//struct node{
//	int id;
//	ll rr;
//};
//ll p[N];
//priority_queue<node>Q;
//void check(){
//	
//}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
//	check();
	scanf("%d%d", &cc, &t);
	while(t--){
		if(cc <= 9){
			scanf("%d%d", &n, &q);
			for(int i = 1; i <= n; i++){
				scanf("%lld", &a[i]);
			}
			for(int i = 1; i <= n; i++){
				scanf("%lld", &x[i]);
			}
			ll b, y, r;
			while(q--){
				c = 1;
				scanf("%lld%lld%lld", &b, &y, &r);
				int id = upper_bound(x + 1, x + 1 + n, y) - x;
				ll nwr = 0;
				while(id != 0 && id != n + 1 && nwr + abs(x[id] - y) <= r){
					nwr += abs(x[id] - y);
					y = x[id];
					if(b >= a[id]){
						b += a[id];
					}else{
						if(c == 1) c = -1;
						else c = 1;
					}
						if(a[id - 1] > b && a[id + 1] > b){
						break;
					}
					id += c;
				}
				printf("%lld ", b);
			}
		}else if(cc >= 15 && cc <= 17){
			scanf("%d%d", &n, &q);
			for(int i = 1; i <= n; i++){
				scanf("%lld", &a[i]);
				b[i] = b[i - 1] + a[i];
			}
			
			for(int i = 1; i <= n; i++){
				scanf("%lld", &x[i]);
			}
			s[1] = a[1];
//			cout << s[1] << ' ';
			for(int i = 2; i <= n; i++){
				if(s[i - 1] + b[i - 1] >= a[i]) s[i] = s[i - 1];
				else{
					s[i] = a[i] - b[i - 1];
				}
//				cout << s[i] << ' ';
			}
			s[n + 1] = kInf;
			x[n + 1] = kInf;
			ll b1, y, r;
//			cout << '\n';
			while(q--){
				scanf("%lld%lld%lld", &b1, &y, &r);
				int imx = upper_bound(s + 1, s + 1 + n, b1) - s - 1;
				int imn = upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
				b1 = b1 + b[min(imx, imn)];
//				cout << imx << ' ' << imn << '\n'; 
				printf("%lld ", b1);
			}
			
		}else{
			scanf("%d%d", &n, &q);
			for(int i = 1; i <= n; i++){
				scanf("%lld", &a[i]);
			}
			for(int i = 1; i <= n; i++){
				scanf("%lld", &x[i]);
			}
			ll b, y, r;
			while(q--){
				c = 1;
				scanf("%lld%lld%lld", &b, &y, &r);
				int id = upper_bound(x + 1, x + 1 + n, y) - x;
				ll nwr = 0;
				while(id != 0 && id != n + 1 && nwr + abs(x[id] - y) <= r){
					nwr += abs(x[id] - y);
					y = x[id];
					if(b >= a[id]){
						b += a[id];
					}else{
						if(c == 1) c = -1;
						else c = 1;
					}
						if(a[id - 1] > b && a[id + 1] > b){
						break;
					}
					id += c;
				}
				printf("%lld ", b);
			}
		}
		printf("\n");
	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
/*
0 1
5 10
12 8 100 1000 5000
1 3 5 6 7
1 0 0
1145141919 -1 11293023
*/
