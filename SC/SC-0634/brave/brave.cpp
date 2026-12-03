#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 5e5 + 5, mod = 998244353;
const ll inf = 1e18;
ll n, q, pre[maxn], nxt[maxn];
struct node{
	ll pw, x;
}a[maxn], b[maxn];
bool cmp(node x, node y){
	return x.x < y.x;
}
void solve(){
	cin >> n >> q;
	ll head = n + 2;
	for (int i = 1; i <= n; i++) cin >> a[i].pw;
	for (int i = 1; i <= n; i++) cin >> a[i].x;
	for (int i = 1; i <= q; i++){
		ll b, y, r;
		cin >> b >> y >> r;
		ll pos = -1;
		for (int i = 1; i <= n; i++){
			pre[i] = i - 1;
			nxt[i] = i + 1;
			if (pos == -1 && a[i].x > y) pos = i;
		}
		pre[1] = head;
		nxt[head] = 1;
		nxt[n] = -1;
		if (pos == -1){
			pre[n + 1] = n;
			nxt[n + 1] = -1;
			nxt[n] = n + 1;
		}else{
			nxt[n + 1] = pos, pre[n + 1] = pre[pos];
			nxt[pre[pos]] = n + 1;
			pre[pos] = n + 1;
		}
		ll now = n + 1;
		a[n + 1] = {0, y};
		a[head] = {inf, -inf};
		bool flag = 0, dir = 1;
//		cout << "///";
//		for (int i = nxt[head]; i != -1; i = nxt[i]) cout << a[i].x << " ";
//		cout << '\n';
		while (1){
//			cout << "***" << r << " " << now << " " << b << '\n';
//			cout << "///";
//			for (int i = nxt[head]; i != -1; i = nxt[i]) cout << i << " ";
//			cout << '\n';
//			for (int i = nxt[head]; i != -1; i = nxt[i]) cout << a[i].x << " ";
//			cout << '\n';
//			for (int i = nxt[head]; i != -1; i = nxt[i]) cout << a[i].pw << " ";
//			cout << '\n';
//			for (int i = n; i != head; i = pre[i]) cout << i << " ";
//			cout << '\n';
			if (dir){
				ll nn = nxt[now];
				if (nn == -1) break;
				if (a[nn].x - a[now].x > r) break;
//				cout << "///" << a[nn].x - a[now].x << '\n';
				r -= a[nn].x - a[now].x;
				ll last = now;
				now = nn;
				if (a[now].pw <= b){
//					cout << "delete!  ";
//					cout << "^^^" << " now = " << now << "  last = " << last << '\n';
					b += a[now].pw;
					if (flag == 0){
						pre[now] = pre[last];
						nxt[pre[last]] = now;
					}
					flag = 0;
				}else{
					if (flag == 1) break;
//					if (last == n + 1){
						pre[now] = pre[last];
						nxt[pre[last]] = now;
//					}
					flag = 1;
					dir = 0;
//					for (int i = nxt[head]; i != -1; i = nxt[i]) cout << i << " ";
//					cout << '\n';
				}
			}else{
				ll nn = pre[now];
				if (nn == head) break;
				if (a[now].x - a[nn].x > r) break;
//				cout << "***" << a[now].x - a[nn].x << '\n';
				r -= a[now].x - a[nn].x;
				ll N = now;
				now = nn;
				if (a[now].pw <= b){
//					cout << "delete!  ";
//					cout << "^^^" << " now = " << now << "  N = " << N << '\n';
					b += a[now].pw;
					if (flag == 0){
						nxt[now] = nxt[N];
						pre[nxt[N]] = now;
					}
					flag = 0;
				}else{
					if (flag == 1) break;
//					if (N == n + 1){
						nxt[now] = nxt[N];
						pre[nxt[N]] = now;
//					}
					flag = 1;
					dir = 1;
//					for (int i = nxt[head]; i != -1; i = nxt[i]) cout << i << " ";
//					cout << '\n';
				}
			}
		}
		cout << b;
		if (i != q) cout << ' ';
	}
	cout << '\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int C, T;
	cin >> C >> T;
	while (T--) solve();
	return 0;
}
/*
0 3
6 1
2 2 30 1 1 1
-6 -4 -2 0 2 4
2 -7 1000
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000



6
6
4







freopen("brave.out","r",stdout);
freopen("brave.out","r",stdin);
freopen("brave.out","w",stdin);
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
被骗了吗？ 

一起来听歌~ 

Never gonna give you up~
Never gonna let you cry~
Never gonna run aruond and desert you~
Never gonna make you cry~
Never gonna say goodbye~
Never gonna tell a lie and hurt you~
（歌词记不到了，可能有几句是错的） 
*/