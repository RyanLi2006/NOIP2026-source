#include<bits/stdc++.h>

#define int ll
#define ll long long

using namespace std;

int read() {
	int x=0,f=1; char ch=getchar();
	while(ch>'9'||ch<'0') f=(ch=='-'?-1:1),ch=getchar();
	while(ch<='9'&&ch>='0') x=x*10+ch-'0',ch=getchar();
	return x*f;
}

ll readll() {
	ll x=0,f=1; char ch=getchar();
	while(ch>'9'||ch<'0') f=(ch=='-'?-1:1),ch=getchar();
	while(ch<='9'&&ch>='0') x=x*10ll+ch-'0',ch=getchar();
	return x*f;
}

const int maxn = 500050;

int n,q;
int a[maxn],x[maxn];

ll sum[maxn],mus[maxn];

ll st[2][24][maxn];

void pre(int n) {
	for(int i=1;i<=n;i++) st[0][0][i]=a[i]-mus[i+1];
	for(int i=1;i<=n;i++) st[1][0][i]=a[i]-sum[i-1];
	int k=log2(n); 
	for(int j=1;j<=k;j++) for(int i=1;i+(1<<j)-1<=n;i++) for(int p=0;p<=1;p++)
		st[p][j][i]=max(st[p][j-1][i],st[p][j-1][i+(1<<(j-1))]); 
}

ll query(int l,int r,int opt) {
	int k=log2(r-l+1);
	return max(st[opt][k][l],st[opt][k][r-(1<<k)+1]);
}

int getlim(int p,int rst,int opt) {
	if(opt==1) {
		if(x[n]-p<=rst) return n;
		int res=upper_bound(x+1,x+n+1,p+rst)-x-1;
		return res;
	} else {
		if(p-x[1]<=rst) return 1;
		int res=lower_bound(x+1,x+n+1,p-rst)-x;
		return res;
	}
	
}

bool check(int val,int pos,ll b,int opt) {
	if(opt==1) {
		return b-sum[pos-1]>=query(pos,val,1);
	} else {
		return b-mus[pos+1]>=query(val,pos,0);
	}
}

void otp(int val) {
//	cout<<"ans:"<<' ';
	cout<<val<<' ';
//	cout<<'\n';
}

void work() {
//	cout<<1024*32*32<<'\n';
//	cout<<600000*30*22<<'\n';
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read();
	sum[0]=0; mus[n+1]=0;
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=n;i>=1;i--) mus[i]=mus[i+1]+a[i];
	pre(n);
	while(q--) {
		ll b,r; int y; b=readll(),y=read(),r=readll();
		if(y>x[n]) {
			otp(b);
			continue ;
		}
		if(y<x[1]) {
			r-=x[1]-y; y=x[1];
			if(r<0) {
				otp(b);
				continue;
			}
			if(b<a[1]) {
				otp(b);
				continue;
			} 
			int L=1,R=getlim(y,r,1);
//			cout<<L<<' '<<R<<'\n'<<'\n';
			while(L<R) {
				int mid=L+R+1>>1;
				if(check(mid,1,b,1)) L=mid;
				else R=mid-1;
			}
			otp(b+sum[L]);
			continue ;
		}
		
		int Rlim=lower_bound(x+1,x+n+1,y)-x;
		int Llim=Rlim-1; int nxt=1,fail_=0;
		r-=x[Rlim]-y; y=x[Rlim]; if(r<0) {
			otp(b); continue;
		}
		while(r>=0) {
//			cout<<"test:"<<Llim<<' '<<Rlim<<' '<<b<<' '<<r<<'\n';
			if(fail_==2) break;
			if(nxt==1) {
				if(b<a[Rlim]) {
					fail_++;
					nxt=0;
					r-=(x[Rlim]-x[Llim]); y=x[Llim];
					continue;
				}
				int L=Rlim,R=getlim(y,r,1);
//				cout<<"before:"<<L<<' '<<R<<' '<<'\n';
				while(L<R) {
					int mid=L+R+1>>1;
					if(check(mid,Rlim,b,1)) L=mid;
					else R=mid-1;
				}
//				cout<<"After:"<<L<<' '<<sum[L]-sum[Rlim-1]<<'\n';
				b+=sum[L]-sum[Rlim-1]; 
				if(L+1>n) {
					break;
				}
				fail_=1; nxt=0; r-=(x[L+1]-x[Rlim])+(x[L+1]-x[Llim]); y=x[Llim]; Rlim=L+1;
//				cout<<"Case Right:"<<Llim<<' '<<Rlim<<' '<<b<<' '<<r<<'\n';
			} else {
				if(b<a[Llim]) {
					fail_++;
					nxt=1;
					r-=(x[Rlim]-x[Llim]); y=x[Rlim];
					continue;
				}
				
				int L=getlim(y,r,0),R=Llim;
//				cout<<"before:"<<L<<' '<<R<<' '<<'\n';
				while(L<R) {
					int mid=L+R>>1;
					if(check(mid,Llim,b,0)) R=mid;
					else L=mid+1;
				}
//				cout<<"After:"<<L<<' '<<mus[L]-mus[Llim+1]<<'\n';
				b+=mus[L]-mus[Llim+1]; 
				if(L-1<1) {
					break;
				}
				fail_=1; nxt=1; r-=(x[Rlim]-x[L-1])+(x[Llim]-x[L-1]); y=x[Rlim]; Llim=L-1;
//				cout<<"Case Left:"<<Llim<<' '<<Rlim<<' '<<b<<' '<<r<<'\n';
			}
			
		}
//		cout<<"test:"<<Llim<<' '<<Rlim<<' '<<b<<' '<<r<<'\n';
		otp(b);
	}
	cout<<'\n';
}

signed main() {

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	int _=1;int c=read();
	_=read();

	while(_--)
		work();
}

/*
0 1
5 5
3 2 1 2 3
-3 0 4 9 15
10 -5 1
10 -5 100
10 -5 10
2 -5 100
3 -5 100

0 1
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000

29 30 30 29 30 31

0 1
6 6
2 8 1 1 1 1
-6 -4 -2 0 2 4
1 -1 2
1 -1 3
1 -1 4
1 -1 1000
1 -1 1000
2 -1 1000

2 3 3 4 4 5

0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

6 7 7 8 8 6

*/ 
