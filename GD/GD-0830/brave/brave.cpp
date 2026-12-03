#include<bits/stdc++.h>
using namespace std;
const int N = 6e5 + 5;
long long x[N], a[N];
bool isDied[N];

void init(){
	memset(x, 0, sizeof(x));
	memset(a, 0, sizeof(a));
}

void solve(){
	int n, q;
	scanf("%d%d", &n, &q);
	for(int i = 1; i <= n; i++){
		scanf("%lld", &a[i]);
	}
	for(int i = 1; i <= n; i++){
		scanf("%lld", &x[i]);
	}
	
	while(q--){
		memset(isDied, false, sizeof(isDied));
		long long b, y, r;
		scanf("%lld%lld%lld", &b, &y, &r);
		long long idx = -1;
		int L = 1, R = n;
		while(L <= R){
			int mid = (L + R) >> 1;
			if(x[mid] >= y){
				idx = mid;
				R = mid - 1;
			}else{
				L = mid + 1;
			}
		}
		//cout << "DEBUG:" << idx << "\n";
		
		if(idx == -1){
			printf("%lld ", b);
			continue;
		}
		if(abs(y - x[idx]) > r){
			printf("%lld ", b);
			continue;
		}
		
		r -= abs(y - x[idx]);
		int bIdx = idx;
		long long dir = 1;
		
		int lNow = idx;
		int rNow = idx; 
		int lLast = -1;
		int rLast = -1;
		if(b >= a[idx]){
			isDied[idx] = true;
			b += a[idx];
			dir = 1;
		}else{
			dir = -1;
			rLast = rNow;
			rNow = idx; //更新边界 
		}
		bool isTp = false;
		while(r >= 0 && !(idx < 0 || idx > n)){
			if(isTp){
				isTp = false;
			}else{
				idx += dir;
				r -= abs(x[idx] - x[idx - dir]);
			}
			if(idx < 0 || idx > n) break;
			if(r < 0){
				break;
			}
			if(!isDied[idx]){
				if(b >= a[idx]){
					isDied[idx] = true;
					b += a[idx];
				}else{
					if(dir == 1){
						rLast = rNow;
						rNow = idx; 
						if(abs(x[idx] - x[lNow]) <= r){  //v2
							r -= abs(x[idx] - x[lNow]);
							idx = lNow;
							isTp = true;
						}else{
							break;
						}
					}else{
						lLast = lNow;
						lNow = idx;
						if(abs(x[idx] - x[rNow]) <= r){
							r -= abs(x[idx] - x[rNow]);
							idx = rNow;
							isTp = true;
						}else{
							break;
						}
					}
					if(lLast == lNow && rLast == rNow){ //防善良数据 
						break;
					}
					dir = -dir;
				}
			}
		}
		
		printf("%lld ", b);
	}
	printf("\n");
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout); 
	
	int _C, _T;
	scanf("%d%d", &_C, &_T);
	while(_T--){
		init();
		solve();
	}
	
	return 0;
}
