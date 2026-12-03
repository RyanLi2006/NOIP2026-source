#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int MAXN = 5e5 + 5;
ll c, t, n, q, b, y, r, x[MAXN], a[MAXN], s[MAXN], s2[MAXN], rmx[MAXN][20], lg2[MAXN];
ll finda(ll L, ll R, ll B){
	if(L == R)return L;
	if(L > R)return n + 1;
	ll len = R - L + 1, lg2n = lg2[len] - 1;
	// cout << L << ' ' << R << ' ' << B << ' ' << len << ' ' << lg2n << endl;
	if(max(rmx[L][lg2n], rmx[R - (1 << lg2n) + 1][lg2n]) < B)return n + 1;
	for(; len != 1; ){
		len = R - L + 1;
		lg2n = lg2[len] - 1;
		if(len == 1)break;
		// cout << L << ' ' << R << ' ' << len << ' ' << lg2n << endl;
		if(rmx[L][lg2n] > B)R = L + (1 << lg2n) - 1;
		else L = R - (1 << lg2n) + 1;
		
	}
	return L;
}

ll findb(ll L, ll R, ll B){
	if(L == R)return L;
	if(L > R)return 0;
	ll len = R - L + 1, lg2n = lg2[len] - 1;
	// cout << L << ' ' << R << ' ' << B << ' ' << len << ' ' << lg2n << endl;
	if(max(rmx[L][lg2n], rmx[R - (1 << lg2n) + 1][lg2n]) <= B)return 0;
	for(; len != 1; ){
		len = R - L + 1;
		lg2n = lg2[len] - 1;
		// cout << L << ' ' << R << ' ' << len << ' ' << lg2n << endl;
		if(len == 1)break;
		
		if(rmx[R - (1 << lg2n) + 1][lg2n] > B)L = R - (1 << lg2n) + 1;
		else R = L + (1 << lg2n) - 1;
		
	}
	return L;
}


inline ll sum(ll l, ll r){return abs(s[r] - s[l]);}
inline ll sum2(ll l, ll r){return abs(s2[r] - s2[l]);}
inline ll sumt(ll l, ll r){return abs(x[r] - x[l]);}
void solve(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
		rmx[i][0] = a[i];
	}
	s2[n + 1] = 0;
	for(int i = n; i >= 1; i--){
		s2[i] = s2[i + 1] + a[i];
	}
	for(int i = 1; i <= n; i++)cin >> x[i];
	int lg2n = lg2[n];
	// cout << lg2n << endl;
	for(int j = 1; j <= lg2n; j++)
		for(int i = 1; i + (1 << j) - 1 <= n; i++){
			rmx[i][j] = max(rmx[i][j - 1], rmx[i + (1 << (j - 1))][j - 1]);
			// cout << i << ' ' << j << ' ' << rmx[i][j] << endl;
		}
	while(q--){
		cin >> b >> y >> r;
		bool flag = 1;
		// 0 : left
		// 1 : right
		ll i;
		if(y > x[n]){//too far
			// cout << "ANS" << b << ' ';
			cout << b << ' ';
			continue;
		}
		i = lower_bound(x + 1, x + n + 1, y) - x;
		// cout << "i" << i << endl;
		r -= x[i] - y;
		if(r < 0){//time's up
			// cout << "ANS" << b << ' ' ;
			cout << b << ' ';
			continue;
		}
		else if(r == 0){// time's up
			if(a[i] <= b)b += a[i];
			// cout << "ANS" << b << ' ';
			cout << b << ' ';
			continue;
		}
		ll prel, prer;
		prel = MAXN + 1, prer = 0;
		if(a[i] <= b){
			b += a[i];
			prel = prer = i;
		}
		else{
			flag = false;
		}
		bool change1 = true, change2 = true;

		// cout << "b" << b << ' ';
		// cout <<"i"<< i << endl;
		//i,j interval, i不被吃掉(已经吃了或者无法吃）, j
		for(ll st, j; ;){
			if(!change1 && !change2)break;
			if(flag){//right
				// cout << "typea" << endl;
				change1 = false;
		 		j = finda(i + 1, n, b);
		 		j--;
		 		// cout << "res" << i << ' ' << n << ' ' << b << ' ' << j << endl;
		 		//eat [i, j - 1]
		 		st = sumt(i, j);//[i + 1, j]
		 		// cout << st << ' ' << r << endl;
		 		if(st > r){
		 			int left = i, right = j, mid, ans = i;
		 			while(left < right){
		 				
		 				mid = (left + right + 1) >> 1;
		 				// cout << "a mid i " << mid << ' ' << i << ' ' << sumt(i, mid) << endl;
		 				if(sumt(i, mid) <= r){
		 					ans = mid;
		 					left = mid;
		 				}
		 				else right = mid - 1;
		 			}
		 			// cout << "QUERYa" << ans << ' ' << left << ' ' << right << ' ' << i << endl;
		 			b += sum(i, ans);
		 			if(max(i, prel - 1) <= min(j, prer))b -= sum(max(i, prel - 1), min(j, prer));
		 			break;
		 		}
		 		else if(st == r){
		 			b += sum(i, j);
		 			if(max(i, prel - 1) <= min(j, prer))b -= sum(max(i, prel - 1), min(j, prer));
		 			break;
		 		}
		 		r -= st;

		 		b += sum(i, j);
		 		if(max(i, prel - 1) <= min(j, prer))b -= sum(max(i, prel - 1), min(j, prer));
		 		if(i + 1 < prel){
		 			prel = i + 1;
		 			change1 = true;
		 		}
		 		if(j > prer){
		 			prer = j;
		 			change1 = true;
		 		}
		 		j++;
		 		//consider j
		 		st = sumt(j - 1, j);
		 		
		 		if(st > r)break;//can't reach j
		 		else if(st == r){
		 			if(b >= a[j] && !(prel <= j && j <= prer))b += a[j];
		 			break;//time out;
		 		}
		 		if(j == n + 1)break;//out or time out
		 		r -= st;
		 		// cout << "b" << b << ' ' << "aj" << a[j] << 'j'<<j<<endl;
		 		if(b < a[j]){
		 			i = j;
		 			flag = false;//can't defeat
		 		}
		 		else{
		 			if(!(prel <= j && j <= prer))b += a[j];
		 			i = j;
		 			if(j > prer){
			 			prer = j;
			 			change1 = true;
			 		}
		 		}
		 		

		 	}
		 	else{
		 		change2 = false;
		 		// cout << "typeb" << endl;

		 		j = findb(1, i - 1, b);//[j + 1, i]can be eaten;
		 		j++;
		 		// cout << "res" << i << ' ' << n << ' ' << b << ' ' << j << ' ' << sum2(j, i) << endl;
		 		//eat [j + 1, i - 1]
		 		st = sumt(j, i);
		 		// cout << st << ' ' << r << endl;
		 		if(st > r){
		 			int left = j, right = i, mid, ans = i;
		 			while(left < right){
		 				
		 				mid = (left + right) >> 1;
		 				// cout << "b mid i " << mid << ' ' << i << ' ' << sumt(i, mid) << endl;
		 				if(sumt(mid, i) <= r){
		 					ans = mid;
		 					right = mid;
		 				}
		 				else left = mid + 1;
		 			}
		 			// cout << "QUERY" << ans << ' ' << left << ' ' << r << ' ' << i << endl;
		 			b += sum2(ans, i);
		 			if(max(j, prel) <= min(i, prer + 1))b -= sum2(max(j, prel), min(i, prer + 1));
		 			break;
		 		}
		 		else if(st == r){
		 			b += sum2(j, i);
		 			if(max(j, prel) <= min(i, prer + 1))b -= sum2(max(j, prel), min(i, prer + 1));
		 			break;
		 		}
		 		r -= st;

		 		b += sum2(j, i);
		 		if(max(j, prel) <= min(i, prer + 1))b -= sum2(max(j, prel), min(i, prer + 1));
		 		if(j < prel){
		 			prel = j;
		 			change2 = true;
		 		}
		 		if(i - 1 > prer){
		 			prer = i - 1;
		 			change2 = true;
		 		}
		 		j--;
		 		//consider j
		 		st = sumt(j, j + 1);
		 		
		 		if(st > r)break;//can't reach j
		 		else if(st == r){
		 			if(b >= a[j] && !(prel <= j && j <= prer))b += a[j];
		 			break;//time out;
		 		}
		 		r -= st;
		 		if(j == 0)break;//out or time out
		 		if(b < a[j]){
		 			i = j;
		 			flag = true;//can't defeat
		 		}
		 		else{
		 			if(!(prel <= j && j <= prer))b += a[j];
		 			i = j;
			 		if(j < prel){
			 			prel = j;
			 			change2 = true;
			 		}
			 	}
		 		

		 	}
		 	// cout << "LOG" << i << ' ' << b << ' ' << r << ' ' << prel << ' ' << prer << endl;

		}
		// cout << "ANS" << b << endl;
		cout << b << ' ' ;
	}
	// cout << "END" << endl;
	cout << endl;

}
signed main(){
	cin.tie(0) -> sync_with_stdio(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	for(int i = 0, tmp = 1; tmp < MAXN; i++, tmp *= 2)lg2[tmp] = i + 1;
	for(int i = 0; i < MAXN; i++)if(lg2[i] == 0)lg2[i] = lg2[i - 1];
	for(int i = 0, tmp = 1; tmp < MAXN; i++, tmp *= 2)lg2[tmp] = i;
	cin >> c >> t;
// cout << t << endl;
	while(t--)solve();
	return 0;
}
/*
0 1
6 6
2 30 2 30 1 1 
-6 -4 -2 0 2 4 
25 -3 2
25 -3 3
25 -3 4
24 -3 1000
25 -3 1000
26 -3 1000


27 27 27 26 27 28
*/
