#include<bits/stdc++.h>
#define int long long
#define N 500005
#define dbg(x) cerr<<#x<<" "<<x<<endl
#define fi first
#define se second
#define PII pair<int, int>
using namespace std;
int Tid, T, n, q, a[N], x[N], pre[N], dp[N];
struct Qry{
	int b, y, r;
} Q[N];
void read(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	for(int i = 1; i <= q; i++){
		cin >> Q[i].b >> Q[i].y >> Q[i].r;
	}
}
void solvesmall(){
	for(int qq = 1; qq <= q; qq++){
		int b = Q[qq].b, y = Q[qq].y, r = Q[qq].r;
		int dir = 1, pi = n + 1, pj = n + 1, flag = 0;
		for(int i = 1; i <= n; i++){
			if(x[i] >= y){
				r -= x[i] - y;
				pj = i, pi = i - 1;
				break;
			}
		}
		while((dir == 1 && pj <= n) || (dir == 0 && pi >= 1)){
			if(r < 0) break;
			if(dir == 1){
				if(b >= a[pj]){
					flag = 0;
					r -= x[pj + 1] - x[pj], b += a[pj];
					pj++;
				}
				else{
					if(flag == 1) break;
					flag = 1, dir = 0, r -= x[pj] - x[pi];
				}
			}
			else{
				if(b >= a[pi]){
					flag = 0;
					r -= x[pi] - x[pi - 1], b += a[pi];
					pi--;
				}
				else{
					if(flag == 1) break;
					flag = 1, dir = 1, r -= x[pj] - x[pi];
				}
			}
		}
		if(qq < q) cout << b << " ";
		else cout << b; 
	}
	cout << endl;
}
void solveB(){
	for(int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
	for(int qq = 1; qq <= q; qq++){
		int b = Q[qq].b, y = Q[qq].y, r = Q[qq].r;
		int dir = 1, pi = n + 1, pj = n + 1, flag = 0;
		for(int i = 1; i <= n; i++){
			if(x[i] >= y){
				r -= x[i] - y;
				pj = i, pi = i - 1;
				break;
			}
		}
		while((dir == 1 && pj <= n) || (dir == 0 && pi >= 1)){
			if(r < 0) break;
			if(b >= 30){
				if(dir == 1){
					int L = pj, R = n, res = 0;
					while(L <= R){
						int mid = (L + R) >> 1;
						if(x[mid] - x[pj] <= r) res = pre[mid] - pre[pj - 1], L = mid + 1;
						else R = mid - 1;
					}
					b += res;
					break;
				}
				else{
					int L = 1, R = pi, res = 0;
					while(L <= R){
						int mid = (L + R) >> 1;
						if(x[pi] - x[mid] <= r) res = pre[pi] - pre[mid - 1], R = mid - 1;
						else L = mid + 1;
					}
					b += res;
					break;
				}
			}
			if(dir == 1){
				if(b >= a[pj]){
					flag = 0;
					r -= x[pj + 1] - x[pj], b += a[pj];
					pj++;
				}
				else{
					if(flag == 1) break;
					flag = 1, dir = 0, r -= x[pj] - x[pi];
				}
			}
			else{
				if(b >= a[pi]){
					flag = 0;
					r -= x[pi] - x[pi - 1], b += a[pi];
					pi--;
				}
				else{
					if(flag == 1) break;
					flag = 1, dir = 1, r -= x[pj] - x[pi];
				}
			}			
		}
		if(qq < q) cout << b << " ";
		else cout << b; 
		
	}
	cout << endl;
}
void solveC(){
	for(int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
	dp[0] = 0;
	for(int i = 1; i <= n; i++){
		dp[i] = max(dp[i - 1], a[i] - pre[i - 1]);
	}
	for(int qq = 1; qq <= q; qq++){
		int b = Q[qq].b, y = Q[qq].y, r = Q[qq].r;
		r -= x[1] - y;
		int L = 1, R = n, res = 0;
		while(L <= R){
			int mid = (L + R) >> 1;
			if(x[mid] - x[1] <= r && dp[mid] <= b) res = pre[mid], L = mid + 1;
			else R = mid - 1;
		}
		b += res;
		if(qq < q) cout << b << " ";
		else cout << b; 
	}
	cout << endl;
}
signed main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin >> Tid >> T;
	while(T--){
		read();
		if(Tid <= 9) solvesmall();
		else if(Tid >= 10 && Tid <= 12) solveB();
		else if(Tid >= 15 && Tid <= 17) solveC();
	}
	return 0;
}

