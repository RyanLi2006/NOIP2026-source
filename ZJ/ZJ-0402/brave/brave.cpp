#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=500005;

int cas,T;
int n,q,a[N],x[N];

int solve(int b,int y,int r) {
	int pos=lower_bound(x+1,x+n+1,y)-x;
	if(pos>n||r<x[pos]-y)return b;
	bool o=1;
	if(b<a[pos])o=0;
	else b+=a[pos];
	r-=x[pos]-y;
	if(!o&&pos==1)return b;
	for(int i=1; i<=n*10; i++) {
		if(o) {
			if(r<x[pos+1]-x[pos])return b;
			r-=x[pos+1]-x[pos];
			pos++;
			if(b>=a[pos]) {
				b+=a[pos];
				if(pos==n)return b;
			} else o=0;
		} else {
			if(r<x[pos]-x[pos-1])return b;
			r-=x[pos]-x[pos-1];
			pos--;
			if(b>=a[pos]) {
				b+=a[pos];
				if(pos==1)return b;
			} else o=1;
		}
	}
	return b;
}

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cas>>T;
	while(T--) {
		cin>>n>>q;
		for(int i=1; i<=n; i++)cin>>a[i];
		for(int i=1; i<=n; i++)cin>>x[i];

		int b,y,r;
		while(q--) {
			cin>>b>>y>>r;
			cout<<solve(b,y,r)<<' ';
		}
		cout<<'\n';
	}

	return 0;
}

//#include<bits/stdc++.h>
//#define int long long
//#define pii pair<int,int>
//using namespace std;
//const int N=500005;
//
//int cas,T;
//int n,q,a[N],x[N];
//int pa[N];
//
//int cntz,cntf;
//struct range {
//	int l,r;//[1,n]
//	int suma;
//	int dis;
//} z[60],f[60];
//
//int inz(int cz,int &b,int&r) {
//	int ed=upper_bound(x+z[cz].l,x+z[cz].r+1,z[cz].l+r)-x-1;
//	b+=pa[ed]-pa[z[cz].l-1];
//	return b;
//}
//
//int inf(int cf,int &b,int&r) {
//	int ed=lower_bound(x+f[cf].l,x+f[cf].r+1,f[cf].l+r)-x;
//	b+=pa[f[cf].l]-pa[ed-1];
//	return b;
//}
//
//int solve(int b,int y,int r) {
//	int cz=-1,cf=-1,pos=-1;//(now)cant got z[cz].l and f[cf].r
//	//find start pos
//	for(int i=1; i<=cntz; i++) {
//		if(z[i].l<=y&&y<=z[i].r) {
//			cz=i;
//			pos=upper_bound(x+z[i].l,x+z[i].r+1,y)-x-1;
//			break;
//		}
//	}
//	//go right
////	if(y+r<x[pos])return b;
//
//	if(b>=a[pos]) {
//		if(y+r>=x[z[cz].r]) {
//			b+=pa[z[cz].r]-pa[pos-1];
//			r-=x[z[cz].r]-y;
////			y=x[z[cz].r];
//		} else {
//			int ed=upper_bound(x+pos,x+z[cz].r+1,y+r)-x-1;
//			b+=pa[ed]-pa[pos-1];
//			return b;
//		}
//		cz++;
//		if(cz>cntz)return b;
//		else r-=x[z[cz].l]-x[z[cz].l-1];
//		if(r<0)return b;
//		for(; cz<=cntz; cz++) {
//			if(b<a[z[cz].l])break;
//			if(r>=z[cz].dis)b+=z[cz].suma;
//			else {
//				return inz(cz,b,r);
//			}
//		}
//		if(cz>cntz)return b;
//	} else {
//		;
//	}
//	//go left(if need,then same)
//
//	//hit one site of cl,cr
//	//while(1)   go on (if y<x1||y>xn||r<0,end)
//
//}
///*
//0 1
//5 1
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//*/
//
//signed main() {
//	freopen("brave0.in","r",stdin);
////	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0),cout.tie(0);
//	cin>>cas>>T;
//	while(T--) {
//		cin>>n>>q;
//		for(int i=1; i<=n; i++)cin>>a[i];
//		for(int i=1; i<=n; i++)cin>>x[i];
//		for(int i=1; i<=n; i++) {
//			pa[i]=pa[i-1]+a[i];
//		}
//		for(int i=1; i<=n; i++) {
//			if(i==1||a[i-1]*2<a[i]) {
//				++cntz;
//				z[cntz].l=i;
//				z[cntz].r=i;
//			} else {
//				z[cntz].r++;
//			}
//		}
//		for(int i=1; i<=cntz; i++) {
//			int l=z[i].l,r=z[i].r;
//			z[i].suma=pa[r]-pa[l-1];
//			z[i].dis=x[r]-x[l];
////			cout<<l<<' '<<r<<'\n';
//		}
//		for(int i=n; i>=1; i--) {
//			if(i==n||a[i]>a[i+1]*2) {
//				++cntf;
//				z[cntf].l=i;
//				z[cntf].r=i;
//			} else {
//				z[cntf].l--;
//			}
//		}
//		for(int i=1; i<=cntf; i++) {
//			int l=f[i].l,r=f[i].r;
//			f[i].suma=pa[r]-pa[l-1];
//			f[i].dis=x[r]-x[l];
//		}
//
//		int b,y,r;
//		while(q--) {
//			cin>>b>>y>>r;
//			cout<<solve(b,y,r)<<'\n';
//		}
//	}
//
//	return 0;
//}

