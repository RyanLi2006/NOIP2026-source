#include <bits/stdc++.h>
using namespace std;
#define int long long
int c , T , n , q , lst[500005];
struct Nd{int x , a;} mst[500005];
bool vis[500005];
inline void solve1(){
	cin >> n >> q;
	for (int i = 1 ; i <= n ; i++) cin >> mst[i].a;
	for (int i = 1 ; i <= n ; i++) cin >> mst[i].x;
	sort(mst+1,mst+n+1,[&](Nd x , Nd y){return x.x < y.x;});
	while (q--){
		int b , y , r;
		cin >> b >> y >> r;
		int l = 1 , rr = n , pos = n+1;
		while (l <= rr){
			int mid = l+rr >> 1;
			if (mst[mid].x >= y) pos = mid , rr = mid-1;
			else l = mid+1;
		}
		if (pos > n){
			cout << b << " ";
			continue;
		}
		memset(vis,0,sizeof(vis));
		memset(lst,0x3f,sizeof(lst));
		bool f = 1;
		int cnt = 0;
		while (1){
			if (pos > n) break;
			if (vis[pos]){
				if (f) pos++;
				else pos--;
				continue;
			}
			if (f) r -= (mst[pos].x-y);
			else r -= (y-mst[pos].x);
			if (r < 0 || cnt >= n) break;
			y = mst[pos].x;
			if (mst[pos].a > b){
				f ^= 1;
				if (lst[pos] == b) break;
				lst[pos] = b;
			}
			else b += mst[pos].a , vis[pos] = 1 , cnt++;
			if (f) pos++;
			else pos--;
		}
		cout << b << " ";
	}
	cout << '\n';
}
inline void solve2(){
	cin >> n >> q;
	for (int i = 1 ; i <= n ; i++) cin >> mst[i].a;
	for (int i = 1 ; i <= n ; i++) cin >> mst[i].x;
	sort(mst+1,mst+n+1,[&](Nd x , Nd y){return x.x < y.x;});
	static int s[200005] , sx[200005];
	s[0] = sx[0] = 0;
	for (int i = 1 ; i <= n ; i++){
		s[i] = s[i-1] + mst[i].a;
		sx[i] = sx[i-1] + mst[i].x;
	}
	while (q--){
		int b , y , r;
		cin >> b >> y >> r;
		r -= mst[1].x-y;
		if (r < 0 || b < mst[1].a){
			cout << b << " ";
			continue;
		}
		int l = 1 , rr = n , pos = 1;
		while (l <= rr){
			int mid = l+rr >> 1;
			if (sx[mid] <= r) pos = mid , l = mid+1;
			else rr = mid-1; 
		}
		l = 1 , rr = n;
		int poss = 1;
		while (l <= rr){
			int mid = l+rr >> 1;
			if (b+s[mid-1] >= mst[mid].a) poss = mid , l = mid+1;
			else rr = mid-1;
		}
		cout << b+s[min(pos,poss)] << " ";
	}
	cout << '\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >> c >> T;
	while (T--){
		if (15 <= c && c <= 17) solve2();
		else solve1();
	}
	return 0;
}
