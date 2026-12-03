#include <bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long a[500005],x[500005],dx,ib,iy,nw,ir,ans,lt,rt;
struct qr {
	long long b;
	long long y;
	int ti;
}qs[500005];
bool hd;
int main () {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while (t--) {
		dx=0;
		ans=0;
		lt=1;
		cin>>n>>q;
		for (int i=1;i<=n;i++) {
			cin>>a[i];
		}
		for (int i=1;i<=n;i++) {
			cin>>x[i];
			x[i]+=dx;
			if (x[i]<0&&dx==0) swap(x[i],dx);
		}
		for (int i=1;i<=q;i++) {
			cin>>ib>>iy>>ir;
			iy+=dx;
			if (c<=9) {
				hd=true;
				if (iy>x[n]) {
					cout<<ib<<" ";
					continue;
				}
				rt=upper_bound(x+1,x+n+1,iy)-x;
				lt=rt-1;
				ans=ib;
				ir-=(x[rt]-iy);
				nw=rt;
				while (ir>=0) {
					if ((!hd)&&(lt<=0||(x[lt+1]-x[lt])>ir)) break;
					if (hd&&(rt>n||(x[rt]-x[rt-1])>ir)) break;
					if (hd) {
						if (a[rt]<=ans) {
							ans+=a[rt];
							ir-=x[rt]-x[nw];
							nw=rt;
							rt++;
						}
						else {
							hd=false;
							ir-=x[nw]-x[lt];
							nw=lt;
						}
					}
					if (!hd) {
						if (a[lt]<=ans) {
							ans+=a[lt];
							ir-=x[nw]-x[lt];
							lt--;
							nw=lt;
						}
						else {
							hd=true;
							ir-=x[rt]-x[nw];
							nw=rt;
						}
					}
				}
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

