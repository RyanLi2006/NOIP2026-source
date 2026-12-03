#include <bits/stdc++.h>
using namespace std; typedef long long ll;
const int N = 500005;
ll read() {
	ll w = 0,f = 1; char c = getchar();
	while (!isdigit(c) && c!='-') c = getchar();
	if (c == '-') f = -1,c = getchar();
	while (isdigit(c)) w = w*10+c-'0',c = getchar();
	return w*f;
}
void write(ll x) {if (x >= 10) write(x/10); putchar(x%10+'0');}
int c,t,n,q,lg[N]; ll a[N],x[N],pre[N],stl[N][20],str[N][20];
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c = read(),t = read();
	for (int i = 2;i <= N-5;i++) lg[i] = lg[i/2]+1;
	while (t--) {
		n = read(),q = read();
		for (int i = 1;i <= n;i++) {
			a[i] = read(),pre[i] = pre[i-1]+a[i];
			stl[i][0] = str[i][0] = a[i];
		}
		for (int i = 1;i <= n;i++) x[i] = read();
		x[n+1] = x[n],x[0] = x[1];
		for (int l = 1;l <= lg[n];l++)
			for (int i = 1;i+(1<<l)-1 <= n;i++) {
				int m = i+(1<<(l-1));
				str[i][l] = max(str[i][l-1],
								str[m][l-1]-pre[m-1]+pre[i-1]);
			}
		for (int l = 1;l <= lg[n];l++)
			for (int i = n;i-(1<<l)+1 >= 1;i--) {
				int m = i-(1<<(l-1));
				stl[i][l] = max(stl[i][l-1],
								stl[m][l-1]-pre[i]+pre[m]);
			}
		while (q--) {
			ll b = read(),y = read(),r = read();
			int rp = upper_bound(x+1,x+n+1,y)-x,lp = rp-1;
			while (true) {
				for (int i = lg[n];i >= 0;i--) {
					int np = rp+(1<<i);
					if (np<=n+1 && str[rp][i]<=b && x[np]-y<=r)
						b += pre[np-1]-pre[rp-1],rp = np;
				}
				r -= x[rp]-y,y = x[rp];
				if (rp==n+1 || r<0) break;
				if (b >= a[rp]) {b += a[rp]; break;}
				if (b < a[lp]) break;
				for (int i = lg[n];i >= 0;i--) {
					int np = lp-(1<<i);
					if (np>=0 && stl[lp][i]<=b && y-x[np]<=r)
						b += pre[lp]-pre[np],lp = np;
				}
				r -= y-x[lp],y = x[lp];
				if (lp==0 || r<0) break;
				if (b >= a[lp]) {b += a[lp]; break;}
				if (b < a[rp]) break;
			}
			write(b); if (q) putchar(' ');
		}
		puts("");
	}
	return 0;
}
