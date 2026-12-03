#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ri register int
#define rep(i,l,r) for(ri i=l;i<=r;i++)
#define per(i,r,l) for(ri i=r;i>=l;i--)
#define inl inline
#define N 600005
int id, T;
int n, q;
int a[N];
int x[N];
int b, y, r, dis;
int pos[2];
inl void work(){
	cin >> n >> q;
	rep(i, 1, n) cin >> a[i];
	rep(i, 1, n) cin >> x[i];
	while(q --){
		dis = 1;
		cin >> b >> y >> r;
		pos[0] = pos[1] = upper_bound(x + 1, x + 1 + n, y) - x;
		pos[0] --;
//		cout << pos[1] << endl;
		while(r){
			if(abs(x[pos[dis]] - y) > r || (pos[dis] <= 0 || pos[dis] > n) || (a[pos[0]] > b && a[pos[1]] > b)) break;
			r -= abs(x[pos[dis]] - y);
			y = x[pos[dis]];
			if(a[pos[dis]] > b) dis = 1 - dis;
			else{
				b += a[pos[dis]];
				if(dis == 1) pos[dis] ++;
				else pos[dis] --;
			}
		}
		cout << b;
		if(q!=0) cout << " ";
	}
	cout << endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> id >> T;
	while(T --){
		work();
	}
	return 0;
}
//36pts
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
*/
