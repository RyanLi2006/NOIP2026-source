#include<bits/stdc++.h>

using namespace std;

struct node{
	long long b, y, r, id;
}Q[500010];

int n, q;

long long a[500010];
long long sum[500010];
long long x[500010];

int fd(long long num){
	int l = 1;
	int r = n;
	int ret = 0;
	while(l <= r){
		int mid = (l + r) >> 1;
		if(num < x[mid]){
			r = mid - 1;
		}else{
			l = mid + 1;
			ret = mid;
		}
	}
	return ret;
}

int fd2(long long num){
	int l = 1;
	int r = n;
	int ret = 0;
	while(l <= r){
		int mid = (l + r) >> 1;
		if(x[mid] >= num){
			r = mid - 1;
		}else{
			l = mid + 1;
			ret = mid;
		}
	}
	return ret;
}

void solve(){
	long long mx = 0;
	for(int i = 1; i <= n; i++){
		mx = max(mx, a[i]);
	}
	for(int i = 1; i <= n; i++){
		sum[i] = sum[i - 1] + a[i];
	}
	for(int i = 1; i <= q; i++){
		long long b = Q[i].b;
		long long y = Q[i].y;
		long long tim = Q[i].r;
		int l = fd(y);
		int r = l + 1;
//		cout << "Q:" << i << " " << l << " " << r << '\n';
		int op = 1;
		long long now = y;
		int shu = 0;
		long long ewai = 0;
		while(r){
			if(b >= mx){
				if(op == 0){
//					if(now - tim == x[l]){
//						ewai = a[l];
//						break;
//					}
					ewai = max(0ll, sum[l] - sum[fd2(now - tim)]);
					break;
				}else{
					ewai = max(sum[r - 1], sum[fd(now + tim)]) - sum[r - 1];
					break;
				}
			}
			if(op == 1){
				if(r > n){
					break;
				}
				tim -= (x[r] - now);
				now = x[r];
//				if(i == 1){
//					cout << tim << "! ";
//				}
				if(tim < 0){
					break;
				}
				if(b >= a[r]){
					shu = 0;
					b += a[r];
					r++;
				}else{
					shu++;
					op = 0;
				}
				if(shu >= 2){
					break;
				}
			}else{
				if(l < 1){
					break;
				}
				tim -= (now - x[l]);
				now = x[l];
				if(tim < 0){
					break;
				}
				if(b >= a[l]){
					shu = 0;
					b += a[l];
					l--;
				}else{
					shu++;
					op = 1;
				}
				if(shu >= 2){
					break;
				}
			}
		}
//		cout << ewai << "? ";
		cout << ewai + b << " ";
	}
}

bool cmp(node x, node y){
	return x.b < y.b;
}

long long ans[600010];

void solvec(){
	sort(Q + 1, Q + q + 1, cmp);
//	cout << Q[1].b << Q[2].b << Q[3].b << Q[4].b;
	int r = 0;
	long long preb = 0;
	long long nowb = 0;
	for(int i = 1; i <= n; i++){
		sum[i] = sum[i - 1] + a[i];
	}
	for(int i = 1; i <= q; i++){
		long long st = Q[i].y;
		long long tim = Q[i].r;
//		if(Q[i].id == 4){
//			cout << st << " " << tim << "\n";
//		}
		long long b = Q[i].b;
		nowb += (b - preb);
		preb = b;
		while(r + 1 <= n){
			if(a[r + 1] <= nowb){
				nowb += a[r + 1];
				r++;
			}else{
				break;
			}
		}
		if(st + tim < x[r]){
//			cout << "1 1 1 in";
//			if(i == 4){
//				cout << "1000000063 1000000063 1000000063 " << Q[i].b << "\n";
//			}
//			if(st + tim < 0){
//				cout << "WA";
//				return ;
//			}
//			if(Q[i].id == 4){
//				cout << st + tim << " ";
//			}
			ans[Q[i].id] = sum[min(r, fd(st + tim))] + Q[i].b;
			continue;
		}
		ans[Q[i].id] = Q[i].b + sum[r];
	}
	for(int i = 1; i <= q; i++){
//		if(i == 4){
//			cout << Q[i].b << " ";
//		}
		cout << ans[i] << " ";
	}
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--){
		
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		for(int i = 1; i <= n; i++){
			cin >> x[i];
		}
//		cout << x[1] << "\n";
		for(int i = 1; i <= q; i++){
			cin >> Q[i].b >> Q[i].y >> Q[i].r;
			Q[i].id = i;
		}
		if(15 <= c && c <= 17){
			solvec();
		}else{
			solve();
		}
		cout << "\n";
	}
	
	
	
	return 0;
}
