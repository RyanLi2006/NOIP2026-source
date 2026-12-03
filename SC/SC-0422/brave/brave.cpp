#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e4+10;
int c, t;
int n, q;
int b, r, j;
struct node {
	int a, x;
} e[N];
void clear() {
	for (int i = 0; i <= N - 5; i++) {
		e[i].x = 0;
		e[i].a = 0;
	}
}
void run() {
	int f = 1;
	cin >> b >> r >> j;
	int  mid;
	if(r>e[n].x){
		return ;
	}
	for(mid = 1;mid<=n;mid++){
		if(e[mid].x>r)break;
	}
//	mid = mid+1;
	if (e[mid].a <= b && e[mid].x - r <= j) {
		b += e[mid].a;
		e[mid].a = 0;
		j -= e[mid].x - r;
	} else if (e[mid].a > b) {
	
		if (e[mid - 1].a <= b&& e[mid].x - e[mid - 1].x <= j) {
			f = -1;	//cout<<r<<" ";
			b += e[mid - 1].a;
			e[mid - 1].a = 0;
			j -= e[mid].x - e[mid - 1].x;
			mid = mid - 1;
		} else return ;
	} else return ;
	while (j >= 0) {
	//	cout<<j;
		//.cout<<f<<" ";
		if (f == 1) {
		//	cout<<1<<" ";
			if (mid >= n)break;
			if (e[mid + 1].a > b) {
				f = 0;
				continue;
			} else if (e[mid + 1].x - e[mid].x > j) {
				j = -1;
				break;
			} else {
				b += e[mid + 1].a;
				e[mid + 1].a = 0;
				j -= e[mid + 1].x - e[mid].x;
				mid += 1;
			}
		}
		if (f!=1) {
		//	cout<<1;
			if (mid <= 1)break;
			if (e[mid - 1].a > b){
				f = 1;
				continue;
			}
			else if (e[mid].x - e[mid - 1].x > j) {
			//	cout<<1;
				break;
			} else {
			//	cout<<1;
				b += e[mid - 1].a;
				e[mid - 1].a = 0;
				j -= e[mid].x - e[mid - 1].x;
				mid -= 1;
			}
		}
	}
}node yy[N];
void solve() {
	clear();
	cin >> n >> q;
	for (int i = 1; i <= n; i++)cin >> e[i].a;
	for (int i = 1; i <= n; i++)cin >> e[i].x;
	for(int i = 1;i<=n;i++){
		yy[i].a = e[i].a;
		yy[i].x = e[i].x;
	}
	
	while (q--) {
		for(int i= 1;i<=n;i++){
			e[i].x = yy[i].x;
			e[i].a = yy[i].a;
		}
		run();
		cout << b << " ";
	//	cout<<e[1].a<<" "<<e[2].a<<" "<<e[3].a<<" "<<e[4].a<<" "<<e[5].a;
	}
	cout << "\n";
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
}