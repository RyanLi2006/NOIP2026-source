#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF = 1e18;
const int N = 5e5 + 5;
int c,t,n,qn,b,y,r,a[N],x[N],s[N],id[N],nxt[N],pre[N],q[N];
inline int fnd(int x){
	int l = 1,r = c,ans;
	while(l <= r){
		int mid = (l + r) / 2;
		if(a[q[mid]] >= x) ans = mid,l = mid + 1;
		else r = mid - 1;
	}
	return q[ans];
}
inline void solve(){
	cin >> n >> qn;
	for(int i = 1;i <= n;i++) cin >> a[i];
	x[0] = -INF,x[n + 1] = INF;
	for(int i = 1;i <= n;i++) cin >> x[i];
	for(int i = 1;i <= n;i++) s[i] = s[i - 1] + a[i];
	a[0] = a[n + 1] = INF;
	q[c = 1] = 0;
	for(int i = 1;i <= n;i++){
		while(c && a[q[c]] <= a[i]) c--;
		q[++c] = i;
		pre[i] = fnd(2 * a[i]);
	}
	q[c = 1] = n + 1;
	for(int i = n;i;i--){
		while(c && a[q[c]] <= a[i]) c--;
		q[++c] = i;
		nxt[i] = fnd(2 * a[i]);
	}
	while(qn--){
		cin >> b >> y >> r;
		int nxtpos = lower_bound(x,x + n + 2,y) - x;
		int prepos = nxtpos - 1;
		int sum = 0,nwpos;
		while(sum < 4){
			if(nxtpos > n || r < x[nxtpos] - y) break;
			r -= x[nxtpos] - y,y = x[nxtpos],nwpos = nxtpos;
			if(b < a[nxtpos]) sum++;
			else sum = 0;
			while(nxtpos <= n && b >= a[nxtpos]){
				b += a[nxtpos],nxtpos = nxt[nxtpos];
				if(r < x[nxtpos] - y){
					int oppos = lower_bound(x,x + n + 2,y + r) - x;
					if(x[oppos] > y + r) oppos--;
					b += s[oppos] - s[nwpos],nxtpos = n + 1;
					break;
				}
				b += s[nxtpos - 1] - s[nwpos],r -= x[nxtpos] - y,y = x[nxtpos],nwpos = nxtpos;
			}
			if(nxtpos > n || !prepos || r < y - x[prepos]) break;
			r -= y - x[prepos],y = x[prepos],nwpos = prepos;
			if(b < a[prepos]) sum++;
			else sum = 0;
			while(prepos && b >= a[prepos]){
				b += a[prepos],prepos = pre[prepos];
				if(r < y - x[prepos]){
					int oppos = lower_bound(x,x + n + 2,y - r) - x;
					b += s[nwpos - 1] - s[oppos - 1],prepos = 0;
					break;
				}
				b += s[nwpos - 1] - s[prepos],r -= y - x[prepos],y = x[prepos],nwpos = prepos;
			}
			if(!prepos) break; 
		}
		cout << b << (qn?' ':'\n');
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
