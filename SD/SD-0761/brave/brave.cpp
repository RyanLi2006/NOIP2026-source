#include <bits/stdc++.h>
using namespace std;
const int maxn = 5e5 + 5;
int a[maxn] , x[maxn] , sumR[maxn] , stR[maxn][20];
int sumL[maxn] , stL[maxn][20];
int n , q;
int query(int l , int r , int op) {
	int lg = log2(r - l + 1);
	return (op == 1 ? max(stR[l][lg] , stR[r - (1 << lg) + 1][lg]) : max(stL[l][lg] , stL[r - (1 << lg) + 1][lg]));
} int ptiR(int p) {
	return upper_bound(x + 1 , x + n + 1 , p) - x;
} int ptiL(int p) {
	return lower_bound(x + 1 , x + n + 1 , p) - x;
}
int fight(int p , int b , int op) {
	if(op == 1) {
		int r = n;
		while(p <= r) {
			int mid = p + r >> 1;
			if(query(p , mid , 1) + sumR[p - 1] > b) r = mid - 1;
			else p = mid + 1;
		} return r;
	} else {
		int l = 1;
		while(l <= p) {
			int mid = l + p >> 1;
			if(query(mid , p , 2) + sumL[p + 1] > b) l = mid + 1;
			else p = mid - 1;
		} return l; 
	}
}
void solve() {
	for(int i = 1 ; i <= n + 1 ; i ++) sumR[i] = sumL[i] = 0;
	cin >> n >> q;
	for(int i = 1 ; i <= n ; i ++) {
		cin >> a[i] , sumR[i] = sumR[i - 1] + a[i];
		stR[i][0] = a[i] - sumR[i - 1];
	} for(int i = 1 ; i <= 19 ; i ++) 
		for(int j = 1 ; j <= n ; j ++) {
			if(j + (1 << (i - 1)) > n) stR[j][i] = stR[j][i - 1];
			else stR[j][i] = max(stR[j][i - 1] , stR[j + (1 << (i - 1))][i - 1]);
		}
	for(int i = n ; i >= 1 ; i --) {
		sumL[i] = sumL[i + 1] + a[i];
		stL[i][0] = a[i] - sumL[i + 1];
	} for(int i = 1 ; i <= 19 ; i ++) 
		for(int j = 1 ; j <= n ; j ++) {
			if(j + (1 << (i - 1)) > n) stL[j][i] = stL[j][i - 1];
			else stL[j][i] = max(stL[j][i - 1] , stL[j + (1 << (i - 1))][i - 1]);
		}
	for(int i = 1 ; i <= n ; i ++) cin >> x[i];
	for(int i = 1 ; i <= q ; i ++) {
		int b , y , r ; cin >> b >> y >> r;
		int L = ptiR(y) , R = ptiR(y) - 1;
		int tag = 1;
		while(r >= 0) {
			int nR = fight(R + 1 , b , 1); 
			if(nR > R) { 
				if(tag == 1) swap(y , x[R]);
				if(x[nR] - x[R] <= r) r -= (x[nR] - x[R]) , b += sumR[nR] - sumR[R];
				else {
					b += sumR[ptiR(x[R] + r) - 1] - sumR[R];
					break; 
				} if(tag == 1) swap(y , x[R]);
		 	} if(nR >= n) break;
			int nL = fight(L - 1 , b , 2);
			r -= x[nR] - x[L];
			if(nL < L) { 
				if(tag == 1) swap(y , x[L]);
				if(x[L] - x[nL] <= r) r -= (x[L] - x[nL]) , b += sumL[nL] - sumL[L];
				else {
					b += sumL[ptiL(x[L] - r)] - sumL[L];
					break;
				} if(tag == 1) swap(y , x[L]);
			} if(nL <= 1) break;
			if(nR == R && nL == L) break;
			r -= x[nR] - x[nL];
			R = nR , L = nL;
			tag = 0;
		} cout << b << " ";
	} cout << endl;
}
int main() {
	ios :: sync_with_stdio(0) ; cin.tie(0) ; cout.tie(0);
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	int c , t ; cin >> c >> t;
	while(t --) solve(); 
	return 0; 
} 
