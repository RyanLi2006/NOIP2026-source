#include<bits/stdc++.h>
#define ll long long
using namespace std;
const long long N = 500005;
int c, t;
ll a[N], x[N], n, q, b, y, r,pr[N],prx[N],bj[N],qu[N],hd,tl;
void read(ll &sr) {
	ll z = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		z *= 10;
		z += ch - '0';
		ch = getchar();
	}
	sr = z*f;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while (t--) {
		if(15<=c && c<=17){
			map<ll , ll > mp;
			tl=0;
			cin >> n >> q;
			for (ll i = 1; i <= n; i++) {
				read(a[i]);
				pr[i]=pr[i-1]+a[i];
				bj[i]=a[i]-pr[i-1];
				if(tl>0 && bj[i]>qu[tl]){
					qu[++tl]=bj[i];
					mp[tl]=i;
				}
				if(tl==0){
					qu[++tl]=bj[i];
					mp[tl]=i;
				}
			}
			cin>>x[1];
			prx[1]=0;
			for (ll i = 2; i <= n; i++) {
				read(x[i]);
				prx[i]=prx[i-1]+x[i]-x[i-1];
			}
			for (ll i = 1; i <= q; i++) {
				read(b);
				read(y);
				read(r);
				r -= x[1] - y;
				if(r<0){
					cout<<b<<" ";
					continue;
				}
				ll ri=upper_bound(prx+1,prx+1+n,r)-prx;
				ri--;
				ll bi=upper_bound(qu+1,qu+1+tl,b)-qu;
				bi=mp[bi]-1;
				if(bi==-1) bi=n;
				b+=pr[min(ri,bi)];
				cout<<b<<" ";
			}
			cout << "\n";
			continue;
		}
		cin >> n >> q;
		for (ll i = 1; i <= n; i++) {
			read(a[i]);
		}
		for (ll i = 1; i <= n; i++) {
			read(x[i]);
		}
		for (ll i = 1; i <= q; i++) {
			read(b);
			read(y);
			read(r);
			bool f = 1;
			ll yi, yio;
			if (y > x[n]) {
				cout << b << " ";
				continue;
			}
			yi=upper_bound(x+1,x+1+n,y)-x;
			yio = yi - 1;
			r -= x[yi] - y;
			while (r >= 0 && !(yi > n && f == 1) && !(yio < 1 && f == 0 ) && !(b < a[yi] && b < a[yio])) {
				if (f == 1) {
					if (b >= a[yi]) {
						b += a[yi];
						r -= x[yi + 1] - x[yi];
						yi++;
					} else {
						r -= x[yi] - x[yio];
						f = 0;
					}
				} else if (f == 0) {
					if (b >= a[yio]) {
						b += a[yio];
						r -= x[yio] - x[yio - 1];
						yio--;
					} else {
						r -= x[yi] - x[yio];
						f = 1;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}