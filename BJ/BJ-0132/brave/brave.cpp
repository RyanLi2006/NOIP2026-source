#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
const int N = 5e5 + 7;
int n, q;
ll a[N], pre[N], pre2[N], nxt[N][22], lst[N][22], X[N];
stack <int> st;

int main(){
	ios::sync_with_stdio(false);
	freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
	int c, T; cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1; i <= n; ++i) cin >> a[i], pre[i] = pre[i-1] + a[i];
		while(!st.empty()) st.pop();
		st.push(n+1);
		for(int i = 0; i <= 20; ++i) nxt[n+1][i] = n+1;
		for(int i = n; i >= 1; --i){
			while(st.top() != n+1 && a[st.top()] - pre[st.top()-1] <= a[i] - pre[i-1]) st.pop();
			nxt[i][0] = st.top();
			for(int j = 1; j <= 20; ++j) nxt[i][j] = nxt[nxt[i][j-1]][j-1];
			st.push(i);
		}
		pre2[n+1] = 0;
		for(int i = n; i >= 1; --i) pre2[i] = pre2[i+1] + a[i];
		while(!st.empty()) st.pop();
		st.push(0);
		for(int i = 1; i <= n; ++i){
			while(st.top() != 0 && a[st.top()] - pre2[st.top()+1] <= a[i] - pre2[i+1]) st.pop();
			lst[i][0] = st.top();
			for(int j = 1; j <= 20; ++j) lst[i][j] = lst[lst[i][j-1]][j-1];
			st.push(i);
		}
		for(int i = 1; i <= n; ++i) cin >> X[i];
		X[n+1] = 1e18+7; X[0] = -1e18-7;
		while(q--){
			ll val, x, R; cin >> val >> x >> R;
			int w = lower_bound(X + 1, X + n + 1, x) - X - 1;
			int l = w + 1, r = w, cnt = 0;
			while(true){
				ll now = val - pre[l-1];
				int lstl = l, lstr = r; cnt++; //cout << l << " " << r << "\n";
				if(a[r+1] - pre[r] <= now && X[r+1] - x <= R) r = r + 1;
				for(int i = 20; i >= 0; --i){
					int v = nxt[r][i];
					if(a[v] - pre[v-1] <= now && X[v] - x <= R) r = v;
				}
				if(r == n) break;
				if(r == lstr) r = r;
				else if(X[nxt[r][0] - 1] - x <= R) r = nxt[r][0] - 1;
				else{
					//cout << "In3\n";
					int ll = lstr + 1, rr = n, mid;
					while(ll <= rr){
						mid = ll + rr >> 1;
						if(X[mid] - x <= R) r = mid, ll = mid + 1;
						else rr = mid - 1;
					}
					break;
				}
				if(r == lstr && cnt != 1) break;
				R -= ((X[r+1] - x) * 2ll + (x - X[l])); x = X[l];
				if(R < 0) break;
				//cout << l << " " << r << " " << R << " " << x << "\n";
				now = val - pre2[r+1];
				if(a[l-1] - pre2[l] <= now && x - X[l-1] <= R) l = l - 1;
				for(int i = 20; i >= 0; --i){
					int v = lst[l][i];
					if(a[v] - pre2[v+1] <= now && x - X[v] <= R) l = v;
				}
				if(l == 1) break;
				//cout << lst[l][0] << "\n";
				if(l == lstl) l = l;
				else if(x - X[lst[l][0]+1] <= R) l = lst[l][0] + 1;
				else{
					int ll = 1, rr = lstl - 1, mid;
					while(ll <= rr){
						mid = ll + rr >> 1;
						if(x - X[mid] <= R) l = mid, rr = mid - 1;
						else ll = mid + 1;
					}
					break;
				}
				R -= ((x - X[l-1]) * 2ll + (X[r] - x)); x = X[r];
				if(R < 0 || (l == lstl && cnt != 1)) break;
				//cout << l << " " << r << " " << R << " " << x << "\n";
			}
			cout << val + pre[r] - pre[l-1] << " ";
		}
		cout << "\n";
	}
	return 0;
}