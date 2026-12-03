#include<bits/stdc++.h>
#define int long long 
using namespace std;
typedef long long ll;
inline ll read() {
	ll t=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch=='-') f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') {
		t=t*10+ch-'0';
		ch=getchar();
	}
	return t*f;
}
int n,q;
int nowi=0,nowj=0,sizO,sizE;
const int N=5e5+100;
ll a[N],x[N],sum[N];
int O[110],E[110];
vector<int> o[N],e[N];
void clear() {
	for(int i=1;i<=n+1;i++) {
		o[i].clear();e[i].clear();
		sum[i]=a[i]=x[i]=0;
	}
}
inline int workR(int b,int j,int r) {
	int en=n+1;
	for(int i=nowi+1;i<=sizO;i++) {
		int z=O[i];
//		cerr<<z<<" ";
		if(x[z]-x[j]>r) break;
		if(sum[z-1]-sum[j-1]+b<a[z]) {
			en=z;break;
		}
		nowi=i;
	}
//	cerr<<endl;
	return en;
} 
inline int workL(int b,int j,int r) {
	int be=0;
	for(int i=nowj+1;i<=sizE;i++) {
		int z=E[i];
		if(x[j]-x[z]>r) break;
		if(sum[j]-sum[z]+b<a[z]) {
			be=z;break;
		} 
//		cerr<<z<<endl;
		nowj=i;
	}
//	cerr<<be<<endl;
	return be;
}
void work() {
	clear();
	n=read();q=read();
	for(int i=1;i<=n;++i) {
		a[i]=read();
	}
	for(int i=1;i<=n;++i) {
		x[i]=read();
	}
	x[n+1]=1e18;
	sum[n+1]=sum[n];
	x[0]=-1e18;
	int l=1;
	for(int i=1;i<=n;++i) {
		sum[i]=sum[i-1]+a[i];
		for(int j=i;j>=1;--j) {
			if(sum[i-1]-sum[j-1]<a[i]) {
				o[j].emplace_back(i);
			}
			else break;
		}
	}
	int r=n;
	for(int i=n;i>=1;--i) {
		for(int j=i;j<=n;++j) {
			if(sum[j]-sum[i]<a[i]) {
				e[j].emplace_back(i);
			}
			else break;
		}
	}
	for(int i=1;i<=q;++i) {
		ll b,y,r;
		b=read();y=read();r=read();
		int j=lower_bound(x,x+1+n+1,y)-x;
		int f=1,nowl=j-1,nowr=j;
		r-=x[j]-y;y=j;
		nowi=0;nowj=0;sizO=0;sizE=0;
		for(auto z:o[nowr]) {
			O[++sizO]=z;
		}
		for(auto z:e[nowl]) {
			E[++sizE]=z;
		}
		while(r>=0) {
//			cerr<<i<<" "<<nowl<<" "<<nowr<<" "<<r<<" "<<b<<" "<<y<<" "<<f<<endl; 
			if(f==1) {
				int en=workR(b,y,r);
//				cerr<<"GG "<<i<<" "<<en<<endl; 
				if(en==n+1) {//我可以畅通无阻地走到能到达的所有点了 
					en=upper_bound(x,x+n+2,x[y]+r)-x;
					b+=sum[en-1]-sum[y-1];
					break;
				}
				r-=(x[en]-x[y]+x[en]-x[nowl]);
				b+=sum[en-1]-sum[y-1];
				y=nowl;nowr=en;
			}
			else {
				int be=workL(b,y,r);
				if(be==0) {
					be=lower_bound(x,x+n+2,x[y]-r)-x-1;
//					cerr<<be<<endl;
					b+=sum[y]-sum[be];
					break;
				}
				r-=(x[y]-x[be]+x[nowr]-x[be]);
				b+=sum[y]-sum[be];
				y=nowr;nowl=be;
			}
			f^=1;
			if(b<a[nowl]&&b<a[nowr]) break;
		}
		cout<<b;
		if(i<q) cout<<' ';
	}
	cout<<'\n';
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cout.tie(0);
	int c,t;
	c=read();t=read();
	while(t--) work();
	return 0;
} 
/*
 
*/
