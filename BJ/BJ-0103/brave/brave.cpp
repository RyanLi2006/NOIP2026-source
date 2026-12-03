#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
using namespace std;
const int N = 6e5 + 5;
int c,n,q,a[N],x[N],xi,yi,zi,p2[N];
int st[N][33];
int sa[N],mx = 0;
map<PII,int> vis;
int qry(int x,int y) {
	int s = p2[y - x + 1];
	return max(st[x][s],st[y-(1<<s)+1][s]);
}
void slv() {
	mx = 0;
	cin >> n >> q ;
	for(int i=1;i<=n;i++) cin >> a[i],sa[i] = sa[i-1] + a[i],mx = max(mx,a[i]);
	for(int i=1;i<=n;i++) cin >> x[i];
	if(c <= 12) {
		x[0] = -1e18;
		x[n+1] = 1e18;
		for(int i=1;i<=q;i++) {
			cin >> xi >> yi >> zi ;
			int l = 1,r = n,res = n+1;
			while(l <= r) {
				int mid = l + r >> 1 ;
				if(x[mid] > yi) res = mid,r = mid - 1;
				else l = mid + 1;
			}
			int lx = res-1,rx = res,f = 1,pos = yi,tx = 0,ht = xi;
			vis.clear();
			while((f == 1 && tx + x[rx] - pos <= zi) || (f == -1 && tx + pos - x[lx] <= zi)){
				if(f == 1) {
					tx += x[rx] - pos;
					pos = x[rx];
					if(ht < a[rx]){
						f = -1;
					}
					else{
						ht += a[rx];
						rx++;
					}
				}
				else{
					tx += pos - x[lx];
					pos = x[lx];
					if(ht < a[lx]) {
						f = 1;
					}
					else{
						ht += a[lx];
						lx--;
					}
				}
				
				// cout << "INFO============================\n";
				// cout << ht << " " << pos << " " << tx << " " << lx << " " << rx << "\n";
				// cout<<"===================================\n";
				if(ht >= mx) {
					if(f == 1) {
						int lf = rx,rf = n,rr = rx - 1;
						while(lf <= rf) {
							int mid = lf + rf >> 1 ;
							if(x[mid] - pos <= zi - tx) rr = mid,lf = mid + 1;
							else rf = mid - 1; 
						}
						ht += sa[rr]-sa[rx-1];
					}
					else {
						int lf = 1,rf = lx,rr = lx+1;
						while(lf <= rf) {
							int mid = lf + rf >> 1 ;
							if(pos-x[mid] <= zi - tx) rr = mid,rf=mid-1;
							else lf = mid + 1;
						}
						ht += sa[lx] - sa[rr-1];
					}
					break;
				}
				if(vis[make_pair(lx,rx)]==2) break;
				vis[make_pair(lx,rx)] ++;
			}
			cout << ht << " ";
		}
		cout<<"\n";
		return;
	}
	else if(c >= 15 && c <= 17) {
		for(int i=1;i<=n;i++) st[i][0] = a[i] - sa[i-1];
		for(int j=1;(1<<j)<=n;j++) {
			for(int i=1;i+(1<<j) - 1<=n;i++) {
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			}
		}
		for(int i=1;i<=q;i++) {
			cin >> xi >> yi >> zi;
			int l = 1,r = n,res = 0;
			while(l <= r) {
				int mid = l + r >> 1;
				if(qry(1,mid) <= xi && x[mid] - yi <= zi) res = mid,l =mid + 1;
				else r = mid - 1;
			}
			cout << sa[res] + xi << " ";
		}
		cout<<"\n";
		return;
	}
	return;
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	p2[1] = 0;
	for(int i=2;i<=600000;i++) p2[i]=p2[i/2]+1;
	int T;
	cin >> c >> T ;
	while(T--) slv();
	return 0;
}