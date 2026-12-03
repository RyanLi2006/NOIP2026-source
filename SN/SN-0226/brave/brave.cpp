#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[500010],x[500010];
int ans[500010],anscnt = 0;
bool pd[500010];
void work() {
	anscnt = 0;
	cin>>n>>q;
	for(int i = 1;i<=n;i++) {
		cin>>a[i];
	}
	for(int i = 1;i<=n;i++) {
		cin>>x[i];
	}
	while(q--) {
		int b,y,r;
		cin>>b>>y>>r;
		int cnt = 0;
		while(cnt != n) {
			bool f = true;
			int tcnt = cnt;
			for(int i = 1;i<=n;i++) {
				if(x[i] > y && !pd[i]) {
					r-=x[i]-y;
					if(r < 0) {
						break;
					}
					y = x[i];
					if(b < a[i]) {
						f = false;
						break;
					}
					b+=a[i];
					cnt++;
					pd[i] = true;
				}
			}
			if(f) {
				break;
			}
			f = true;
			for(int i = n;i>=1;i--) {
				if(x[i] < y && !pd[i]) {
					r-=y-x[i];
					if(r < 0) {
						break;
					}
					y = x[i];
					if(b < a[i]) {
						f = false;
						break;
					}
					b+=a[i];
					cnt++;
					pd[i] = true;
				}
			}
			if(f) {
				break;
			}
			if(cnt == tcnt) {
				break;
			}
		}
		anscnt++;
		ans[anscnt] = b;
		for(int i = 1;i<=n;i++) {
			pd[i] = false;
		}
	}
	for(int i = 1;i<=anscnt;i++) {
		cout<<ans[i]<<" ";
	}
	cout<<"\n";
}
int cha[500010];
int sum[500010];
void work2() {
	cin>>n>>q;
	for(int i = 1;i<=n;i++) {
		cin>>a[i];
		sum[i] = sum[i-1]+a[i];
	}
	for(int i = 1;i<=n;i++) {
		cin>>x[i];
	}
	cha[1] = a[1];
	for(int i = 2;i<=n;i++) {
		if(cha[i-1]+sum[i-1] >= a[i]) {
			cha[i] = cha[i-1];
		} else {
			cha[i] = a[i]-sum[i-1];
		}
	}
	while(q--) {
		int b,y,rr;
		cin>>b>>y>>rr;
		int l = 1,r = n,ans = 0;
		while(l <= r) {
			int mid = (l+r)/2;
			if(y+rr >= x[mid]) {
				ans = mid;
				l = mid+1;
			} else {
				r = mid-1;
			}
		}
		r = ans;
		ans = 0;
		while(l <= r) {
			int mid = (l+r)/2;
			if(b >= cha[mid]) {
				ans = mid;
				l = mid+1;
			} else {
				r = mid-1;
			}
		}
		cout<<b+sum[ans]<<" ";
	}
	cout<<"\n";
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) {
		if(c >= 15 && c <= 17) {
			work2();
			continue;
		}
		work();
	}
	return 0;
}
