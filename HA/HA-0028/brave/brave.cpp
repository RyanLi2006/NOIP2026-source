#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 100;

int n,q,maxn;
int a[N],x[N],p[N];
int z[N];


signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0) -> sync_with_stdio(0);
	int c,t,qq;cin>>c>>t;
	while(t--){
		cin>>n>>q;qq = q;maxn = 0;
		for(int i = 1;i <= n;i++) cin>>a[i],maxn = max(maxn,a[i]),p[i] = p[i - 1] + a[i];
		for(int i = 1;i <= n;i++) z[i] = max(z[i-1],a[i] - p[i-1]);
		for(int i = 1;i <= n;i++) cin>>x[i];
		while(q--){
			if(qq - 1 != q) cout<<" ";
			int b,y,ti,d,nxt,op = 0;cin>>b>>y>>ti;
			if(y < x[1]){
				int l = 1,r = n;
				while(l < r){
					int mid = (l + r + 1) >> 1;
					if(z[mid] <= b && x[mid] - y <= ti) l = mid;
					else r = mid - 1;
				}
				if(z[l] <= b && x[l] - y <= ti) b += p[l];
				cout<<b;
				continue;
			}
			if(y > x[n]) { cout<<b;continue;}
			int l = 1,r = n;
			while(l < r){
				int mid = (l + r) >> 1;
				if(x[mid] > y) r = mid;
				else l = mid + 1;
			}
			l = r - 1;d = x[r] - y;nxt = r;
			while(d <= ti){
				ti -= d;
				if(nxt == r){
					y = x[r];
					if(a[r] <= b){
						b += a[r];
						nxt = ++r;
						d = x[r] - y;
						op = 0;
					}else nxt = l,d = y - x[l],op++;
				}else{
					y = x[l];
					if(a[l] <= b){
						b += a[l];
						nxt = --l;
						d = y - x[l];
						op = 0;
					}else nxt = r,d = x[r] - y,op++;
				}
				if(nxt == 0 || nxt == n + 1 || op == 2) break;
				if(b >= maxn){
					if(nxt == r){
						int lx = r,rx = n;
						while(lx < rx){
							int mid = (lx + rx + 1) >> 1;
							if(x[mid] - y <= ti) lx = mid;
							else rx = mid - 1;
						}
						if(x[lx] - y <= ti) b += p[lx] - p[r-1];
					}else{
						int lx = 1,rx = l;
						while(lx < rx){
							int mid = (lx + rx) >> 1;
							if(y - x[mid] <= ti) rx = mid;
							else lx = mid + 1;
						}
						if(y - l[x] <= ti) b += p[l] - p[lx-1];
					}
					break;
				}
			}
			cout<<b;
		}
		cout<<'\n';
	}
	return 0;
}
