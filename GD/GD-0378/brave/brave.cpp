#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int maxn = 5e5 + 9;
struct ask{
	int idx, ori;
	ll steps, p;
} asks[maxn];
int maxid[2], nxts[2];
int a[maxn], b[maxn];
int c, t;
ll anlis[maxn], maxx[maxn], sum[maxn];
ll suml[maxn], sumr[maxn];
bool cmp1(ask x, ask y){
	return x.idx < y.idx;
}
bool cmp2(ask x, ask y){
	return x.p < y.p;
}
void work1(){
	while(t--){
		int n, q;
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> b[i];
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int i = 1;i <= q;i++){
			cin >> asks[i].p >> asks[i].idx >> asks[i].steps;
			asks[i].ori = i;
		}
		sort(asks + 1, asks + 1 + q, cmp2);
		for(int i = 1;i <= n;i++){
			sum[i] = sum[i - 1] + b[i];
			maxx[i] = max(maxx[i - 1], (ll)b[i] - sum[i - 1]);
		}
		int l = 1;
		for(int i = 1;i <= q;i++){
			int target = upper_bound(a + 1, a + 1 + n, asks[i].idx + asks[i].steps) - a - 1;
			while(maxx[l] <= asks[i].p && l <= n) l++;
			anlis[asks[i].ori] = asks[i].p + sum[min(l - 1, target)];
		}
		for(int i = 1;i <= q - 1;i++) cout << anlis[i] << " ";
		cout << anlis[q] << "\n";
	}
}
void work2(){
	for(int x = 1;x <= t;x++){
		int n, q;
		cin >> n >> q;
		suml[0] = sumr[n + 1] = 0;
		for(int i = 1;i <= n;i++){
			cin >> b[i];
			suml[i] = suml[i - 1] + b[i];
		}
		for(int i = n;i >= 1;i--){
			sumr[i] = sumr[i + 1] + b[i];
		}
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int i = 1;i <= q;i++){
			cin >> asks[i].p >> asks[i].idx >> asks[i].steps;
			asks[i].ori = i;
		}
		sort(asks + 1, asks + 1 + q, cmp1);
		int l = 0, r = 1;
		for(int i = 1;i <= q;i++){
			while(a[r] <= asks[i].idx && r <= n){
				l++, r++;
			}
			int sl = l, sr = r, op = 0;
			ll totstp = 0;
			bool flag = 0, flag2 = 0;
			while(sr <= n){
				if(totstp + abs(asks[i].idx - a[sr]) > asks[i].steps){
					flag = 1;
					break;
				}
				if(op > 30){
					flag2 = 1;
					break;
				}
				totstp += abs(asks[i].idx - a[sr]);
				asks[i].idx = a[sr];
				if(b[sr] > asks[i].p) break;
				asks[i].p += b[sr];
				sr++, op++;
			}
			if(sr == n + 1 || flag){
				anlis[asks[i].ori] = asks[i].p;
				continue;
			}
			if(flag2){
				anlis[asks[i].ori] = asks[i].p += suml[n] - suml[sr - 1];
				continue;
			}
			int bu = 0, st = 0;
			do{
				bu = 0;
				if(st == 1){
					while(sr <= n){
						if(totstp + abs(asks[i].idx - a[sr]) > asks[i].steps){
							flag = 1;
							break;
						}
						if(op > 30){
							flag2 = 1;
							break;
						}
						totstp += abs(asks[i].idx - a[sr]);
						asks[i].idx = a[sr];
						if(b[sr] > asks[i].p) break;
						asks[i].p += b[sr];
						sr++, bu++, op++;
					}
				}
				else{
					while(sl >= 1){
						if(totstp + abs(asks[i].idx - a[sl]) > asks[i].steps){
							flag = 1;
							break;
						}
						if(op > 30){
							flag2 = 1;
							break;
						}
						totstp += abs(asks[i].idx - a[sl]);
						asks[i].idx = a[sl];
						if(b[sl] > asks[i].p) break;
						asks[i].p += b[sl];
						sl--, bu++, op++;
					}
				}
				st ^= 1;
			} while(sr <= n && sl >= 1 && bu && !flag && !flag2);
			anlis[asks[i].ori] = asks[i].p;
			if(flag2){
				if(st == 1) anlis[asks[i].ori] += suml[n] - suml[sr - 1];
				else anlis[asks[i].ori] += sumr[1] - sumr[sl + 1];
			}
		}
		for(int i = 1;i <= q - 1;i++) cout << anlis[i] << " ";
		cout << anlis[q] << "\n"; 
	}
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	if(c >= 15 && c <= 17){
		work1();
		return 0;
	}
//	if(c >= 10 && c <= 12){
//		work2();
//		return 0;
//	}
	for(int x = 1;x <= t;x++){
		int n, q;
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> b[i];
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int i = 1;i <= q;i++){
			cin >> asks[i].p >> asks[i].idx >> asks[i].steps;
			asks[i].ori = i;
		}
		sort(asks + 1, asks + 1 + q, cmp1);
		int l = 0, r = 1;
		for(int i = 1;i <= q;i++){
			while(a[r] <= asks[i].idx && r <= n){
				l++, r++;
			}
			int sl = l, sr = r;
			ll totstp = 0;
			bool flag = 0;
			while(sr <= n){
				if(totstp + abs(asks[i].idx - a[sr]) > asks[i].steps){
					flag = 1;
					break;
				}
				totstp += abs(asks[i].idx - a[sr]);
				asks[i].idx = a[sr];
				if(b[sr] > asks[i].p) break;
				asks[i].p += b[sr];
				sr++;
			}
			if(sr == n + 1 || flag){
				anlis[asks[i].ori] = asks[i].p;
				continue;
			}
			int bu = 0, st = 0;
			do{
				bu = 0;
				if(st == 1){
					while(sr <= n){
						if(totstp + abs(asks[i].idx - a[sr]) > asks[i].steps){
							flag = 1;
							break;
						}
						totstp += abs(asks[i].idx - a[sr]);
						asks[i].idx = a[sr];
						if(b[sr] > asks[i].p) break;
						asks[i].p += b[sr];
						sr++, bu++;
					}
				}
				else{
					while(sl >= 1){
						if(totstp + abs(asks[i].idx - a[sl]) > asks[i].steps){
							flag = 1;
							break;
						}
						totstp += abs(asks[i].idx - a[sl]);
						asks[i].idx = a[sl];
						if(b[sl] > asks[i].p) break;
						asks[i].p += b[sl];
						sl--, bu++;
					}
				}
				st ^= 1;
			} while(sr <= n && sl >= 1 && bu && !flag);
			anlis[asks[i].ori] = asks[i].p;
		}
		for(int i = 1;i <= q - 1;i++) cout << anlis[i] << " ";
		cout << anlis[q] << "\n"; 
	}
	return 0;
}

