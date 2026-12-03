#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5 + 5;
int cc, T;
int n, q;
ll a[N], b[N], s[N], r[N], x[N], lst[N], nxt[N];
bool vis[N];
int lvcnt;
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> cc >> T;
	while (T--) {
	//	cout <<"T="<<T<<"\n";
		cin >> n >> q;
		int nq = max(n, q);
		for (int i = 1; i <= nq; i++) nxt[i] = lst[i] = vis[i] = x[i] = a[i] = b[i] = s[i] = r[i] = 0;
		lvcnt = n;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) {
			cin >> x[i];	
			lst[i] = i - 1;
			nxt[i - 1] = i;
		}
		for (int i = 1; i <= q; i++) cin >> b[i] >> s[i] >> r[i];
		for (int i = 1; i <= q; i++) {	
			ll pos = s[i], t = r[i], g = b[i], lm = -1;
			bool to = 1;//1z0f
			while (t && lvcnt) {
				ll m = lm;
				bool f = 0;
				if (to) {
					for (int j = (lm == -1) ? 1 : lm; j <= n; j++) 
						if (x[j] > pos && !vis[j]) { m = j, f = 1; break; }
				} else {
					for (int j = (lm == -1) ? 1 : lm; j >= 1; j--)
						if (x[j] < pos && !vis[j]) { m = j, f = 1; break; }
				}
			//	cout<<"i="<<i<<" m="<<m<<" lm="<<lm<<" t="<<t<<" g="<<g<<" x[m]="<<x[m]<<" pos="<<pos;
			//	cout<<" a[]="<<a[m]<<" vis[]="<<vis[m]<<" to="<<to<<"\n";
				if (!f) break;
				if (g < a[lm] && g < a[m]) break;
				if (m > n || m < 1) break;
				t -= abs(x[m] - pos);
				pos = x[m];
				lm = m;
				if (t < 0) break;
				if (a[m] <= g && !vis[m]) g += a[m], lvcnt--, vis[m] = 1;
				else if (a[m] > g && !vis[m]) to = (to == 0);
			}
			cout << g << " ";
		}
		cout << "\n";
	}
	return 0;
}