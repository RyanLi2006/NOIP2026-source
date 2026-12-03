#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6+5;
int c, t, A[N], n, q, X[N], b, y, r;
//a->攻击力，x->坐标
//b，y->挑战开始时勇者的攻击力和坐标
//r->该次挑战的时长。
struct Chain {
	int a, x, ls, rs, idd;
} cn[N];
//void solve(int p) {
//	int f = 1;
//	for (; p >= 1 && p <= n && r >= 0;) {
//		if (a[p] > b && a[p - f] > b)break;
//		if (b >= a[p]) {
//			b += a[p];
//			r -= abs(x[p] - x[p + f]);
//			p += f;
//		} else {
//			f = -f;
//			r -= abs(x[p] - x[p + f]);
//			p += f;
//		}
//	}
//}
inline int Find(int op,int p){
	if(op==1)return cn[p].rs;
	else return cn[p].ls;
}
void solve(int p) {
	int f = 1;
	for (; p >= 1 && p <= n && r >= 0;) {
		int ls=Find(0,p),rs=Find(1,p);
		if(b>=cn[p].a){
			b+=cn[p].a;
			int ne=Find(f,p);
			r-=abs(cn[p].x-cn[ne].x);
			cn[rs].ls=ls;cn[ls].rs=rs;
			p=ne;
		}
		else{
			f^=1;
			int ne=Find(f,p);
			if(cn[ne].a>b)break;
			r-=abs(cn[p].x-cn[ne].x);
			p=ne;
		}
	}
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)cin >> A[i];
		for (int i = 1; i <= n; i++)cin >> X[i];
		while (q--) {
			for (int i = 1; i <= n; i++) {
				cn[i] = {A[i], X[i], i - 1, i + 1, i};
			}
			cin >> b >> y >> r;
			int p = lower_bound(X + 1, X + n + 1, y) - X;
			r -= abs(y - X[p]);
			solve(p);
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}

