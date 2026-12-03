#include <bits/stdc++.h>
using namespace std; //[24,40]
#define int long long
const int maxn = 5e5+10;
int c,t,n,q,a[maxn],x[maxn],b,y,r,Max[maxn],Sum[maxn],pos[maxn];
bool vis[maxn];
signed main() {
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0); 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	if(c >= 15 && c <= 17) {
		while(t--) {
			cin >> n >> q;
			for(int i = 1;i <= n;i++) cin >> a[i],Max[i]=max(Max[i-1],a[i]),Sum[i]=Sum[i-1]+a[i];
			for(int i = 1;i <= n;i++) cin >> x[i];
			for(int i = 1;i <= n;i++) {
				//想要打到第i只怪物，至少需要pos[i]的初始攻击力才可以
				pos[i] = max(pos[i-1],a[i]-Sum[i-1]) ;
			} 
			while(q--) {
				cin >> b >> y >> r;
				//二分第最后一个x-y <= r的下标
				int L = 1,R = n,ans = -1;
				while(L <= R) {
					int mid = L + R >> 1;
					if(x[mid] - y <= r) L = (ans = mid) + 1;
					else R = mid - 1;
				}
				if(ans == -1) {
					cout<<b<<' ';
					continue;
				} 
				//再次二分最后一个pos <= b的下标 
				L = 1; R = ans; ans = 0;
				while(L <= R) {
					int mid = L + R >> 1;
					if(pos[mid] <= b) L = (ans = mid) + 1;
					else R = mid - 1;
				}
				cout<<b+Sum[ans]<<' ';
			}cout<<'\n';
		}
		return 0;
	}
	while(t--) {
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int i = 1;i <= n;i++) cin >> x[i];
		while(q--) {
			cin >> b >> y >> r;
			memset(vis,0,sizeof(vis));
			//查找第一个>=y的坐标的下标
			int l = 1,rr = n,ans = -1,timer = 0,TurN = 1;
			while(l <= rr) {
				int mid = l + rr >> 1;
				if(x[mid] >= y) rr = (ans = mid) - 1;
				else l = mid + 1;
			} 
			if(ans == -1) {
				cout<<b<<' '; continue;
			}int last1 = 0,last2 = 0;
			while(1) {
				timer += abs(x[ans] - y); y = x[ans];
				if(timer > r) break;
				if(b >= a[ans]) {
					b += a[ans];
					vis[ans]=1;
				}
				else {
					if(last2 == ans) break;
					else TurN = !TurN;
				}
				last2 = last1;
				last1 = ans; 
				if(TurN == 1) {
					++ans;
					while(ans <= n && vis[ans])++ans;
				}
				else {
					--ans;
					while(ans > 0 && vis[ans])--ans;
				}
				if(TurN == 1 && ans > n) break;
				else if(TurN == 0 && ans <= 0) break;
				
			}
			cout<<b<<' ';
		}cout<<'\n';
	}
	return 0;
} 
