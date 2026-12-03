/*
孩子们我能卡过去的对吧
*/
#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;
int c,T,n,q,a[500010],x[500010],pla[500010],plb[500010],st1[500001][20],st2[500001][20],lg[500001];
int query1(int l,int r) {
	int len=(r-l+1);
	return max(st1[l][lg[len]],st1[r-(1<<lg[len])+1][lg[len]]);
}
int query2(int l,int r) {
	int len=(r-l+1);
	return max(st2[l][lg[len]],st2[r-(1<<lg[len])+1][lg[len]]);
}
signed main(void) {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	for (int i=2;i<=500000;i++)
		lg[i]=lg[i>>1]+1;
	for (;T--;) {
		cin >> n >> q;
		for (int i=1;i<=n;i++) cin >> a[i];
		for (int i=1;i<=n;i++) cin >> x[i];
		int tt=0;
		for (int i=1;i<=n;i++) {
			st1[i][0]=a[i]-tt;
			tt+=a[i];
			pla[i]=tt;
		}
		for (int j=1;j<=19;j++)
			for (int i=1;i+(1<<j)-1<=n;i++)
				st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
		tt=0;
		for (int i=n;i>=1;i--) {
			st2[i][0]=a[i]-tt;
			tt+=a[i];
			plb[i]=tt;
		}
		for (int j=1;j<=19;j++)
			for (int i=1;i+(1<<j)-1<=n;i++)
				st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
		for (int b,y,r;q--;) {
			cin >> b >> y >> r;
			int id=lower_bound(x+1,x+1+n,y)-x;
			if (id==1) {
				int ll=1,rr=n;
				for (;ll<=rr;) {
					int mid=(ll+rr)>>1;
					if (query1(1,mid)<=b&&x[mid]-y<=r) ll=mid+1;
					else rr=mid-1;
				}
				b+=pla[rr];
				cout << b << " ";
			} else if (id==n+1) {
				cout << b << " ";
			} else {
				int t=x[id-1]-y;
				int lid=id-1,rid=id;
				bool fx=1;
				for (;;) {
					int dl=lid,dr=rid;
					if (fx) {
						int ll=rid,rr=n;
						for (;ll<=rr;) {
							int mid=(ll+rr)>>1;
							if (query1(rid,mid)+pla[rid-1]<=b&&t+(x[mid]-x[lid])<=r) ll=mid+1;
							else rr=mid-1;
						}
						if (rr==n||query1(rid,rr+1)+pla[rid-1]<=b) {
							b+=pla[rr]-pla[rid-1];
							break;
						}
						b+=pla[rr]-pla[rid-1];
						t+=x[rr+1]-x[lid];
						fx=0;
						rid=rr+1;
					}
					if (!fx) {
						int ll=1,rr=lid;
						for (;ll<=rr;) {
							int mid=(ll+rr)>>1;
							if (query2(mid,lid)+plb[lid+1]<=b&&t+(x[rid]-x[mid])<=r) rr=mid-1;
							else ll=mid+1;
						}
						if (ll==1||query2(ll-1,lid)+plb[lid+1]<=b) {
							b+=plb[ll]-plb[lid+1];
							break;
						}
						b+=plb[ll]-plb[lid+1];
						t+=x[rid]-x[ll-1];
						fx=1;
						lid=ll-1;
					}
					if (dl==lid&&dr==rid) break;
				}
				cout << b << " ";
			}
		}
		cout << "\n";
	}
	return 0;
}
