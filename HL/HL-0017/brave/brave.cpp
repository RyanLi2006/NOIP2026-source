#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>

using namespace std;

const int N = 1e6 + 100, lgN = 30;

typedef long long ll;

const ll MX = 1e16 + 100;

int c, T;
int n, q;
struct node {
	ll a, p;	
} mst[N];
ll b[N];
int tot; 

struct node2 {
	ll b, y, r;	
} qry[N];

ll sum[N], ssum[N];
ll rsum[N], rssum[N];

bool cmp (const node &x, const node &y) {
	return x.p < y.p;
}

ll st1[lgN][N], st2[lgN][N];
ll lg[N];

void init () {
	for (int i = 1; i <= tot; i ++ ) st1[0][i] = rsum[i];
	for (int i = 1; i <= 20; i ++ )
		for (int j = 1; j + (1 << i) - 1 <= tot; j ++ )
			st1[i][j] = max(st1[i - 1][j], st1[i - 1][j + (1 << (i - 1))]);
	for (int i = 1; i <= tot; i ++ ) st2[0][i] = rssum[i];
	for (int i = 1; i <= 20; i ++ ) 
		for (int j = 1; j + (1 << i) - 1 <= tot; j ++ ) 
			st2[i][j] = max(st2[i - 1][j], st2[i - 1][j + (1 << (i - 1))]);  
}
void init2 () {
	for (int i = 1; i <= tot; i ++ ) st1[0][i] = rsum[i];
	for (int i = 1; i <= 20; i ++ )
		for (int j = 1; j + (1 << i) - 1 <= tot; j ++ )
			st1[i][j] = max(st1[i - 1][j], st1[i - 1][j + (1 << (i - 1))]);
	for (int i = 1; i <= tot; i ++ ) st2[0][i] = rssum[i];
	for (int i = 1; i <= 20; i ++ ) 
		for (int j = 1; j + (1 << i) - 1 <= tot; j ++ ) 
			st2[i][j] = max(st2[i - 1][j], st2[i - 1][j + (1 << (i - 1))]);  
}

ll get_mx1 (ll l, ll r) {
	ll len = lg[r - l + 1];
	return max(st1[len][l], st1[len][r - (1 << len) + 1]);
}
ll get_mx2 (ll l, ll r) {
	ll len = lg[r - l + 1];
	return max(st2[len][l], st2[len][r - (1 << len) + 1]);
}

int main () {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	cin >> c >> T;
	lg[1] = 0;
	for (int i = 2; i <= 1e6 + 10; i ++ ) lg[i] = lg[i / 2] + 1;

	while (T -- ) {
		cin >> n >> q;
		tot = 2 + n + q;
		mst[1] = {MX, -MX}; mst[2] = {MX, MX};
		for (int i = 1; i <= n; i ++ ) cin >> mst[i + 2].a;
		for (int i = 1; i <= n; i ++ ) cin >> mst[i + 2].p;
		for (int i = 1; i <= q; i ++ ) {
			cin >> qry[i].b >> qry[i].y >> qry[i].r;
			mst[n + 2 + i] = {0, qry[i].y};
		}
		sort(mst + 1, mst + tot + 1, cmp);
		for (int i = 1; i <= tot; i ++ ) b[i] = mst[i].p;
		for (int i = 1; i <= tot; i ++ ) sum[i] = sum[i - 1] + mst[i].a;
		ssum[tot + 1] = 0;
		for (int i = tot; i >= 1; i -- ) ssum[i] = ssum[i + 1] + mst[i].a;

		for (int i = 1; i <= tot; i ++ ) rsum[i] = mst[i].a - sum[i - 1];
		for (int i = 1; i <= tot; i ++ ) rssum[i] = mst[i].a - ssum[i + 1];
		/*		
		for (int i = 1; i <= tot; i ++ ) cout << sum[i] << " " ;
		cout << '\n';
		for (int i = 1; i <= tot; i ++ ) cout << ssum[i] << " " ;
		cout << '\n';
		for (int i = 1; i <= tot; i ++ ) cout << rsum[i] << " " ;
		cout << '\n';
		for (int i = 1; i <= tot; i ++ ) cout << rssum[i] << " " ;
		cout << '\n';
*/
		
		init();
		for (int i = 1; i <= q; i ++ ) {
			ll mx = qry[i].b, rt = qry[i].r, lmx;
			ll bp1 = lower_bound(b + 1, b + tot + 1, qry[i].y) - b, bp2 = bp1;
		do {
			lmx = mx;
			if (mx >= mst[bp1].a) mx += mst[bp1].a;
			else break;	
			ll l = bp1 + 1, r = tot;
			while (l < r) {
				ll mid = l + r >> 1;
//				cout << bp + 1 << " " << mid << " " << get_mx1(bp + 1, mid) << '\n';
				if (get_mx1(bp1 + 1, mid) > mx - sum[bp1]) r = mid;
				else l = mid + 1;
			}
//			cout << " " << bp << " " << tot << " " << l << '\n';
			// l = j

			if (rt >= b[l] - b[bp1]) {mx += sum[l - 1] - sum[bp1]; rt -= (b[l] - b[bp1] + (b[l] - b[bp2]));}
			else {
				ll rp = upper_bound(b + 1, b + tot + 1, b[bp1] + rt) - b - 1; 
				mx += sum[rp] - sum[bp1];
				//cout << mx << " " ;
				break;
			}
			if (rt <= 0) break;
			bp1 = l;
//			cout << " " << bp << " " << tot << " " << l << '\n';
			
			if (mx >= mst[bp2].a) mx += mst[bp2].a;
			else break;

			l = 1, r = bp2 - 1;
			while (l < r) {
				ll mid = l + r + 1 >> 1;
				if (get_mx2(mid, bp2 - 1) > mx - ssum[bp2]) l = mid;
				else r = mid - 1;
			}
			if (rt >= b[bp2] - b[l]) {mx += ssum[l + 1] - ssum[bp2]; rt -= (b[bp2] - b[l] + (b[bp1] - b[l]));}
			else {
				ll lp = lower_bound(b + 1, b + tot + 1, b[bp2] - rt) - b;
				mx += ssum[lp] - ssum[bp2];
				//cout << mx << " ";
				break;
			}
			if (rt <= 0) break;
			bp2 = l;
		}while (mx != lmx);
			cout << mx << " ";
		}
		cout << '\n';
				
		for (int i = 1; i <= tot; i ++ ) {
			mst[i] = {0, 0}; b[i] = 0; sum[i] = 0; ssum[i] = 0;
			rsum[i] = 0; rssum[i] = 0;
		}
		init2();
		tot = 0;
	}
	return 0;
}
