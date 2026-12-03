#include<bits/stdc++.h>
using namespace std;

int n,q;
int a[500005];
long long A[500005];
int x[500005];
long long X[500005];
int ma;

long long work1() {
	int y;
	long long b,t;
	cin>>b>>y>>t;
	int wz=lower_bound(x+1,x+1+n,y)-x;
	if (wz>n) return b;
	int l,r,fx;
	t-=x[wz]-y;
	if (a[wz]>b) {
		if (wz==1) return b;
		if (a[wz-1]>b) return b;
		t-=x[wz]-x[wz-1];
		if (t<0) return b;
		l=r=wz-1,fx=-1,b+=a[wz-1];
	} else {
		if (t<0) return b;
		l=r=wz,fx=1,b+=a[wz];
	}
	int sum=0;
	while (true) {
		if (sum==2) return b;
		if (fx==1) {
			if (r==n) return b;
			if (b>=ma) {
				int h=upper_bound(x+1,x+1+n,t+x[r])-x-1;
				b+=A[h]-A[r];
				return b;
			}
			t-=x[r+1]-x[r];
			if (t<0) return b;
			if (a[r+1]<=b) r++,b+=a[r],sum=0;
			else t-=x[r+1]-x[l],fx=-1,sum++;
		} else {
			if (l==1) return b;
			if (b>=ma) {
				int h=lower_bound(x+1,x+1+n,x[l]-t)-x;
				b+=A[l-1]-A[h-1];
				return b;
			}
			t-=x[l]-x[l-1];
			if (t<0) return b;
			if (a[l-1]<=b) l--,b+=a[l],sum=0;
			else t-=x[r]-x[l-1],fx=1,sum++;
		}
	}
}
void solve1() {
	cin>>n>>q;
	ma=0;
	for (int i=1; i<=n; i++) cin>>a[i],A[i]=A[i-1]+a[i],ma=max(ma,a[i]);
	for (int i=1; i<=n; i++) cin>>x[i],X[i]=X[i-1]+x[i];
	for (int i=1; i<=q; i++) {
		cout<<work1();
		if (i<q) cout<<' ';
	}
	cout<<'\n';
	return;
}


long long st[19][500005];
long long cx(int l,int r) {
	int c=__lg(r-l+1);
	return max(st[c][l],st[c][r-(1<<c)+1]);
}
long long work2() {
	int y;
	long long b,t;
	cin>>b>>y>>t;
	t-=x[1]-y;
	if (t<0) return b;
	if (b<a[1]) return b;
	int l=1,r=n;
	while (l<r) {
		int mid=l+r+1>>1;
		if (cx(1,mid)<=b) l=mid;
		else r=mid-1;
	}
	int g=upper_bound(x+1,x+1+n,x[1]+t)-x-1;
	l=min(l,g);
	return b+A[l];
}
void solve2() {
	cin>>n>>q;
	for (int i=1; i<=n; i++) cin>>a[i],A[i]=A[i-1]+a[i];
	for (int i=1; i<=n; i++) cin>>x[i],X[i]=X[i-1]+x[i];
	for (int i=1; i<=n; i++) st[0][i]=a[i]-A[i-1];
	for (int c=1; c<=__lg(n); c++)
		for (int i=1; i+(1<<c)-1<=n; i++)
			st[c][i]=max(st[c-1][i],st[c-1][i+(1<<c-1)]);
	for (int i=1; i<=q; i++) {
		cout<<work2();
		if (i<q) cout<<' ';
	}
	cout<<'\n';
	return;
}

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	if (15<=c&&c<=17) while (t--) solve2();
	else while (t--) solve1();

	return 0;
}
