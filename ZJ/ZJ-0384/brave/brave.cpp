#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read() {
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') {
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int C,T;
int a[500005],b[500005],c[500005],d[500005];
int n,q;
void solve() {
	n=read(),q=read();
	memset(a,0,sizeof(a));
	memset(b,0,sizeof(b));
	memset(c,0,sizeof(c));
	for(int i=1; i<=n; i++) {
		a[i]=read();
		c[i]=c[i-1]+a[i];
	}
	for(int i=1; i<=n; i++) {
		b[i]=read();
	}
	b[n+1]=b[n],b[0]=b[1];
	while(q--) {
		memset(d,0,sizeof(d));
		int x1=read(),y=read(),t=read(),dir=1,s=n,x=x1;
		int st=upper_bound(b+1,b+1+n,y)-b;
		int l=st-1,r=st;
//		cout<<l<<" "<<r<<endl;
		int flag=1;
		while(t>0) {
			t=t<b[r]-b[l]?0:t-b[r]+b[l];
			while(a[r]<=x&&r<=n) {
				if(t<b[r+1]-b[r]) {
					t=0;
//					cout<<1<<endl;
					break;
				}
				t-=(b[r+1]-b[r]);
				r++;
			}
			if(d[r]) {
				flag=0;
				break;
			}
			d[r]=1;
			x=x1+max(c[r-1]-c[l],0ll);
//			cout<<r<<" "<<l<<" "<<c[r-1]-c[l]<<endl;
			if(r==n+1)break;
			t=t<b[r]-b[l]?0:t-b[r]+b[l];
			while(a[l]<=x&&l>=1) {
				if(t<b[l]-b[l-1]) {
					t=0;
//					cout<<1<<endl;
					break;
				}
				t-=(b[l]-b[l-1]);
				l--;
			}
//			cout<<r<<" "<<l<<" "<<c[r-1]-c[l]<<endl;
			if(d[l]) {
				flag=0;
				break;
			}
			d[l]=1;
			x=x1+max(c[r-1]-c[l],0ll);
			if(l==0)break;
		}
		cout<<x<<" ";
	}
	cout<<endl;
	return ;
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read();
	T=read();
	while(T--) {
		solve();
	}
	return 0;
}
/*
ÊÔÍ¼O(NQ)µÄÎÒ 
*/ 
