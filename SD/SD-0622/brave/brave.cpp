#include <bits/stdc++.h>;
using namespace std;
const int N = 100000+5;
long long c, t, n , q, maxx = 0 , m = 0;
long long a1[N], a2[N], cnt[N], ans[N][N];
long long b , y , r;
void g(int s){
	bool f = true;
	long long sum = b;
	int now = s; 
	for(int i = 1; i <= r; i++){
		if(sum > maxx){
			maxx = sum;
		}
		if(f){
			if(now >= 0){
				if(sum >= a1[now]){
					sum += a1[now];
					a1[now] = 0;
					now++;
				}else{
					f = !f;
					now--;
				}
			}else{
				if(sum >= a2[-now]){
					sum += a2[-now];
					a2[-now] = 0;
					now--;
				}else{
					f = !f;
					now++;
				}
			}
		}else{
			if(now >= 0){
				if(sum >= a1[now]){
					sum += a1[now];
					a1[now] = 0;
					now--;
				}else{
					f = !f;
					now++;
				}
			}else{
				if(sum >= a2[-now]){
					sum += a2[-now];
					a2[-now] = 0;
					now++;
				}else{
					f = !f;
					now--;
				}
			}
		}
	}
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	int j = 0;
	while(t--){
		cin >> n >> q;
		for(int i = 0; i < n; i++){
			cin >> cnt[i];
		}
		for(int i = 0 ;i < n; i++){
			long long x;
			cin >> x;
			if(x >= 0){
				a1[x] = cnt[i];
			}else{
				a2[-x] = cnt[i];
			}
			while(q--){
				cin >> b >> y >> r;
				g(y);
				ans[j][m] = maxx;
				maxx = 0;
				m++;
			}
		}
		j++;
	}
	for(int i = 0; i < j; i++){
		for(int k = 0; k < m; k++){
			cout << ans [i][k] << " ";
		}
		cout << endl;
	}
	return 0;
} 
