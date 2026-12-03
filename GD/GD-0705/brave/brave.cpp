#include<bits/stdc++.h>
#define int long long
using namespace std;
/*
C：二分(放弃) 
else：暴力 
*/
const int N = 5e5 + 5;
int tst, n, q, ans;
int arr[N], pos[N];
int bb[N], yy[N], rr[N];
int lt, rt;
int sum[N], minn[N];
void calc(int p, int tim){
	bool d = 1;//方向 
	int tep, cnt = 0;
	while(tim > 0){
		if(d){
//			printf("%d vs %d\n", pos[rt] - p, tim);
			if(rt > n || pos[rt] - p > tim){
				break;
			}
			tep = ans;
			while(rt <= n && pos[rt] - p <= tim && 
				  ans >= arr[rt]){
				tim -= pos[rt] - p;
				ans += arr[rt];
				p = pos[rt];
				++rt;
			}
			if(rt <= n){//被打败 
				tim -= pos[rt] - p;
				p = pos[rt];
//				printf("p : %d\n", p);
				if(ans == tep){//一个都打不过 
					++cnt;
					if(cnt >= 2){
						break;
					}
				}
				else{
					cnt = 0;
				}
				d = 0;
			}
		}
		else{
			if(lt < 1 || p - pos[lt] > tim){
				break;
			}
			tep = ans;
			while(lt >= 1 && p - pos[lt] <= tim && 
				  ans >= arr[lt]){
				tim -= p - pos[lt];
				ans += arr[lt];
				p = pos[lt];
				--lt;
			}
			if(lt >= 1){//被打败 
				tim -= p - pos[lt];
				p = pos[lt];
				if(ans == tep){//一个都打不过 
					++cnt;
					if(cnt >= 2){
						break;
					}
				}
				else{
					cnt = 0;
				}
				d = 1;
			}
		}
	}
	return ;
}
void solve(){
	cin >> n >> q;
	for(int i = 1; i <= n; ++i){
		cin >> arr[i];
		sum[i] = sum[i - 1] + arr[i];
		minn[i] = arr[i] - sum[i - 1];
		minn[i] = max(minn[i], minn[i - 1]);
	}
	for(int i = 1; i <= n; ++i){
		cin >> pos[i];
	}
	bool tagC = true;
//	bool tagD = true;
	for(int i = 1; i <= q; ++i){
		cin >> bb[i] >> yy[i] >> rr[i];
		if(yy[i] >= pos[1]){
			tagC = false;
		}
//		if(i > 1 && yy[i] != yy[i - 1]){
//			tagD = false;
//		}
	}
	for(int i = 1; i <= q; ++i){
		//
		int l = 0, r = n, mid;
		while(l < r){
//			printf("l : %d  r : %d\n", l, r);
			mid = ((l + r + 1) >> 1);
			if(pos[mid] <= yy[i]){
				l = mid;
			}
			else{
				r = mid - 1;
			}
		}
//		printf("111\n");
		lt = l;
		//
		l = 1, r = n + 1;
		while(l < r){
			mid = ((l + r) >> 1);
			if(pos[mid] >= yy[i]){
				r = mid;
			}
			else{
				l = mid + 1;
			}
		}
		rt = l;
		//
//		printf("(%d  %d)\n", lt, rt);
		if((15 <= tst && tst <= 17) || tagC){
			l = 0, r = n;
			while(l < r){
				mid = ((l + r + 1) >> 1);
				if(bb[i] >= minn[mid]){
					l = mid;
				}
				else{
					r = mid - 1;
				}
			}
			ans = bb[i] + sum[l];
			cout << ans << ' ';
		}
//		else if(tagD){
//			
//		}
		else{
			ans = bb[i];
			calc(yy[i], rr[i]);
			cout << ans << ' ';
		}
	}
	cout << '\n';
	return ;
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T;
	cin >> tst >> T;
	while(T--){
		solve();
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 3
6 6
30 8 2 1 1 1
-6 -4 -2 0 2 4
5 1 2
5 1 3
5 1 4
4 1 1000
5 1 1000
6 1 1000
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
6 6
2 30 2 1 1 1
-6 -4 -2 0 2 4
24 5 1
24 5 1
24 5 2
23 5 1000
24 5 1000
25 5 1000

*/
