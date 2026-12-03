#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int cid,T,n,q,a[N],s[N],x[N],st1[N][20],st2[N][20],lg[N];
int read() {
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||'9'<c) {
		if(c=='-') f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9') x=x*10+c-'0',c=getchar();
	return x*f;
}
inline int ask1(int l,int r) {
	if(l>r) return -1e18;
	int k=lg[r-l+1];
	return max(st1[l][k],st1[r-(1<<k)+1][k]);
}
inline int ask2(int l,int r) {
	if(l>r) return -1e18;
	int k=lg[r-l+1];
	return max(st2[l][k],st2[r-(1<<k)+1][k]);
}
pair<int,int> goR(int b,int y,int r) {
	int sti=lower_bound(x,x+1+n+1,y)-x;
	int i=sti-1;
	int stv=b-s[sti-1];
	int pl=sti,pr=n;
	while(pl<=pr) {
		int mid=(pl+pr)>>1;
		if(x[mid]>r+y) pr=mid-1;
		else {
			if(stv>=ask1(sti,mid)) i=mid,pl=mid+1;
			else pr=mid-1;
		} 
	}
	i++;
	b+=s[i-1]-s[sti-1];
	return make_pair(x[i],b);
}
pair<int,int> goL(int b,int y,int r) {
	int sti=upper_bound(x,x+1+n+1,y)-x-1;
	int i=sti+1;
	int stv=s[sti]+b;
	int pl=1,pr=sti;
	while(pl<=pr) {
		int mid=(pl+pr)>>1;
		if(y-r>x[mid]) pl=mid+1;
		else {
			if(stv>=ask2(mid,sti)) i=mid,pr=mid-1;
			else pl=mid+1;
		}
	}
	i--;
	b+=s[sti]-s[i];
	return make_pair(x[i],b);
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cid=read(); T=read();
	while(T--) {
		n=read(); q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		x[0]=-2e18; x[n+1]=2e18;
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		lg[0]=-1;
		for(int i=1;i<=n;i++) lg[i]=lg[i/2]+1;
		for(int i=1;i<=n;i++) 
			st1[i][0]=a[i]-s[i-1],
			st2[i][0]=a[i]+s[i];
		for(int j=1;j<=19;j++) 
			for(int i=1;i+(1<<j)-1<=n;i++) 
				st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]),
				st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
		while(q--) {
			int b,y,r,op=0;
			b=read(); y=read(); r=read();
			int L=y,R=y;
			int L2=y,R2=y;
			while(r) {
				pair<int,int> t;
				if(op==0) {
					if(y>x[n]) break;
					t=goR(b,y,r);
					r-=t.first-y;
					y=t.first;
					R=y;
					b=t.second;
				}
				else {
					if(y<x[1]) break;
					t=goL(b,y,r);
					r-=y-t.first;
					y=t.first;
					L=y;
					b=t.second;
				}
				if(op==0) {
					if(y-L>r) break;
					if(y-L==r) {
						int idx=lower_bound(x,x+1+n+1,L)-x;
						if(x[idx]==L&&b>=a[idx]) b+=a[idx];
						break;
					}
					r-=y-L;
					y=L;
				}
				if(op==1) {
					if(R-y>r) break;
					if(R-y==r) {
						int idx=lower_bound(x,x+1+n+1,R)-x;
						if(x[idx]==R&&b>=a[idx]) b+=a[idx];
						
						break;
					} 
					r-=R-y;
					y=R;
				}
				if(L==L2&&R==R2) break;
				L2=L; R2=R;
				op^=1; 
			}
			cout<<b;
			if(q!=0) cout<<' ';
		}
		cout<<'\n';
		for(int i=1;i<=n;i++) s[i]=0;
		for(int i=0;i<=n+2;i++) 
			for(int j=0;j<=19;j++) st1[i][j]=st2[i][j]=-1e18;
		for(int i=1;i<=n;i++) x[i]=a[i]=0;
		x[0]=x[n+1]=0;
	}
}

/*

0 1
5 1
5 2 1 2 4
1 3 5 7 9
1 6 13
*/

