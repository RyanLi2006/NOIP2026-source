#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
const int N = 5e5+10;
int n,q;
int a[N],x[N],s[N];
set<pair<int,int>> st,st2;

void solveA() {
	cin >> n >> q;
	for (int i = 1;i <= n;i ++) 
		cin >> a[i];
	for (int i = 1;i <= n;i ++) {
		cin >> x[i];
		st2.insert({x[i],i});
	}
	while (q --) {
		int b,y,r;cin >> b >> y >> r;
		int f = 1,ti = 0,cnt = 0;
		st = st2;
		while (ti < r && !st.empty()) {
			auto pos = st.begin();
			if (f == 1) {
				pos = st.lower_bound({y,0});
				if (pos == st.end()) break;
			}
			else {
				pos = st.lower_bound({y,0});
				if (pos == st.begin()) break;
				pos --;
			}
			ti += abs(y-x[pos->se]),y = x[pos->se];
			if (ti > r) break;
			if (a[pos->se] <= b) {
				b += a[pos->se];
				st.erase(pos);
				cnt = 0;
			}
			else {
				f = -f;
				cnt ++;
				if (cnt == 2) break;
			}
		}
		cout << b << ' ';
	}
	for (int i = 1;i <= n;i ++) s[i] = a[i] = x[i] = 0;
	st.clear();st2.clear();
}

struct Qq {
	int b,y,r,id;
}Q[N];
int ans[N],tmp[N];
bool cmp1(const Qq &x,const Qq &y) {
	return x.b < y.b;
}
bool cmp2(const Qq &x,const Qq &y) {
	return x.id < y.id;
}
void solveC() {
	cin >> n >> q;
	for (int i = 1;i <= n;i ++) {
		cin >> a[i];
		s[i] = s[i-1]+a[i];
		tmp[i] = a[i]-s[i-1];
	}
	for (int i = 1;i <= n;i ++) 
		cin >> x[i];
	for (int i = 1;i <= q;i ++) {
		cin >> Q[i].b >> Q[i].y >> Q[i].r;
		Q[i].id = i;
	}
	sort(Q+1,Q+q+1,cmp1);
	int j = 1;
	for (int i = 1;i <= q;i ++) {
		while (tmp[j] <= Q[i].b && j <= n) j++;
		ans[Q[i].id] = j-1;
	}
	sort(Q+1,Q+q+1,cmp2);
	for (int i = 1;i <= q;i ++) {
		int pos = upper_bound(x+1,x+n+1,Q[i].y+Q[i].r)-x-1;
		cout << Q[i].b+s[min(pos,ans[i])] << ' ';
	}
	for (int i = 1;i <= n;i ++) s[i] = tmp[i] = x[i] = a[i] = ans[i] = 0;
}

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;cin >> c >> t;
	while (t --) {
		if (c >= 15 && c <= 17) solveC();
		else solveA();
//		else if (c >= 10 && c <= 12) solveB();
//		else if (c == 18 || c == 19) solveD();
		cout << '\n';
	}
	return 0;
}

