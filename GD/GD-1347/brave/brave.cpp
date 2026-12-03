#include <bits/stdc++.h>
using namespace std;
const long long N=5e5+8;
long long a[N],x[N],n,q,tmp[N],tmp2[N];
struct Tree{
	long long a[N<<2];
	void f2(int idx,long long x){
		int u=1,l=1,r=n;
		while (l<r){
			a[u]=min(a[u],x);
			int mid=(l+r)/2;
			if (idx<=mid) u=u*2,r=mid;
			else u=u*2+1,l=mid+1;
		}
		a[u]=x;
	}
	int L,R,n;
	void clear(int sz){
		n=sz;
		for (long long i=1;i<=n*4;++i) a[i]=1e18;
	}
	long long f3(int u,int l,int r){
		if (L<=l&&R>=r){
			return a[u];
		}
		int mid=(l+r)/2;
		long long ans=1e18;
		if (L<=mid) ans=f3(u*2,l,mid);
		if (R>mid) ans=min(ans,f3(u*2+1,mid+1,r));
		return ans;
	}
	long long f1(int l,int r){
		L=l,R=r;
		return f3(1,1,n);
	}
	long long query(long long k,long long idx,long long t,long long start,int bl){
		long long l=idx,r=n;
		while (l<=r){
			long long mid=(l+r)/2,ak;//cout <<mid<<' '<<x[mid]-start<<'\n';
			if (bl==0) ak=x[mid]-start;
			else ak=start-x[n-mid+1];
			if (f1(idx,mid)+k>=0&&t>=ak) l=mid+1;
			else r=mid-1;
		}
		return l;
	}
} dx,dy;
int main(){
//	freopen("D://down20261128_083049//down//brave//brave6.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	long long c,t;
	cin >>c>>t;
	while (t--){
		cin >>n>>q;
		tmp[0]=tmp2[n+1]=0;
		dx.clear(n);
		dy.clear(n);
		for (long long i=1;i<=n;++i) cin >>a[i],tmp[i]=tmp[i-1]+a[i],dx.f2(i,tmp[i-1]-a[i]);
		for (long long i=1;i<=n;++i) cin >>x[i];
		for (long long i=n;i>=1;--i) tmp2[i]=tmp2[i+1]+a[i],dy.f2(n-i+1,tmp2[i+1]-a[i]);
		while (q--){
			long long b,y,idx=0,t;
			cin >>b>>y>>t;
//			for (;idx<n&&y>x[idx+1];++idx);
			int __l=1,__r=n;
			while (__l<=__r){
				int mid=(__l+__r)/2;
				if (y>x[mid]) __l=mid+1;
				else __r=mid-1;
			}
			idx=__r;
			for (long long l=idx,r=idx+1;;){//这个循环似乎只会进行log10^9次？ 
				long long _l=l,_r=r;
//				while (r<=n&&b>=a[r]){
//					t-=(x[r]-y);
//					if (t<0) break;
//					b+=a[r];
//					y=x[r];
//					++r;
//				}
				long long op=dx.query(b-tmp[r-1],r,t,y,0);
//				cout <<op<<'\n';
				t-=(x[op]-y);
				b+=(tmp[op-1]-tmp[r-1]);
				y=x[op];
				r=op;
				if (t<0||r>n) break;
//				t-=(x[r]-y);
//				y=x[r];
//				cout <<t<<'\n';
				while (l>=1&&b>=a[l]){
					t-=(y-x[l]);
					if (t<0) break;
					b+=a[l];
					y=x[l];
					--l;
				}
//				long long op2=n-dy.query(b-tmp2[n-(l+1)+1],n-l+1,t,y,1)+1;
//				t-=(y-x[op2]);
//				b+=(tmp[l]-tmp[op2]);
//				y=x[op2];
//				l=op2;
				if (t<0||l<1) break;
				t-=(y-x[l]);
				y=x[l];
				if (_l==l&&_r==r) break;
			}
			cout <<b<<' ';//cout <<endl;
		}
		cout <<'\n';
	}
	return 0;
}/*
0 1
4 6
2 3 5 8
-4 -2 0 2
3 -1 2147483647
3 -1 2147483648
3 -1 2147483649v
3 -1 1000000000000000
4 -1 1
4 -1 2

0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
