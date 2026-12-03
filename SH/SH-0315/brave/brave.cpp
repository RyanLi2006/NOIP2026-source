#include<bits/stdc++.h>
#define LL long long
using namespace std;

const LL N = 5e5 + 10;
const LL INF = 1e18;

LL c, T;
LL n, q, b, y, r;
LL a[N], x[N], sum[N];

int main(){
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		memset(sum, 0, sizeof sum);
		for(LL i = 1; i <= n; i++)	cin >> a[i];
		for(LL i = 1; i <= n; i++)	cin >> x[i];
		x[n + 1] = INF;
		for(LL i = 1; i <= n; i++)	sum[i] = sum[i - 1] + a[i];
		for(LL i = 1; i <= q; i++){
			cin >> b >> y >> r;
			if(y < x[1]){
				LL nxt;
				for(nxt = 1; nxt <= n && x[nxt] - y <= r; nxt++){
					if(b + sum[nxt - 1] < a[nxt])
						break;
				}
				nxt--;
				cout << b + sum[nxt];
				if(i < q)	cout << ' ';
				continue;
			}
			LL pos = lower_bound(x + 1, x + n + 1, y) - x;
//			cout << pos << '\n';
			if(pos > n){
				cout << b;
				if(i < q)	cout << ' ';
				continue;
			}
			LL nxt = pos;
			for(nxt = pos; nxt <= n && x[nxt] - y <= r; nxt++){
				if(b + sum[nxt - 1] - sum[pos - 1] < a[nxt])
					break;
			}
			nxt--;
			if(nxt == n){
				cout << b + sum[nxt] - sum[pos - 1];
				if(i < q)	cout << ' ';
				continue;
			}
//			if(pos == 1){
//				cout << b + sum[nxt] - sum[pos - 1];
//				if(i < q)	cout << ' ';
//				continue;
//			}
			r -= (x[nxt + 1] - y);
			if(x[nxt + 1] - x[pos - 1] > r){
				cout << b + sum[nxt] - sum[pos - 1];
				if(i < q)	cout << ' ';
				continue;
			}
			LL pre = pos - 1;
			LL opt = 0;
//			bool flg = false;
			while(r){
				if(opt == 0){
					for(; pre && x[nxt + 1] - x[pre] <= r; pre--){
						if(b + sum[nxt] - sum[pre] < a[pre])
							break;
					}
					if(pre == 0){
						cout << b + sum[nxt] - sum[pre];
						if(i < q)	cout << ' ';
//						flg = true;
						break;
					}
					r -= (x[nxt + 1] - x[pre]);
					if(r > 0){
						if(b + sum[nxt] - sum[pre] < a[nxt + 1]){
							cout << b + sum[nxt] - sum[pre];
							if(i < q)	cout << ' ';
							break;
						}
						pre++;
						opt = 1;
						continue;
					}
					pre++;
					cout << b + sum[nxt] - sum[pre - 1];
					if(i < q)	cout << ' ';
					break;
				}
				else{
					for(; nxt <= n && x[nxt] - x[pre - 1] <= r; nxt++){
						if(b + sum[nxt - 1] - sum[pre - 1] < a[nxt])
							break;
					}
					if(nxt == n){
						cout << b + sum[nxt] - sum[pre - 1];
						if(i < q)	cout << ' ';
//						flg = true;
						break;
					}
					r -= (x[nxt] - x[pre - 1]);
					if(r > 0){
						if(b + sum[nxt - 1] - sum[pre - 1] < a[pre - 1]){
							cout << b + sum[nxt - 1] - sum[pre - 1];
							if(i < q)	cout << ' ';
							break;
						}
						nxt--;
						opt = 0;
						continue;
					}
					nxt--;
					cout << b + sum[nxt] - sum[pre - 1];
					if(i < q)	cout << ' ';
					break;
				}
			}
		}
		cout << '\n';
	}
	return 0;
} 
