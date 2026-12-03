#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5,inf=2e18;
int read() {
	int ret=0; bool fl=0;
	char c=getchar();
	while(!isdigit(c)) {if(c=='-') fl=1; c=getchar();
	} while(isdigit(c)) ret=(ret<<1)+(ret<<3)+c-'0',c=getchar();
	if(fl)return -ret; return ret;
}
int Test;
int pos,id,att,res,nowl,nowr; bool flag;
int n,q,a[N+10],b[N+10],lg[N+10],Maxl[N+10],Maxr[N+10];
int Llim() {
	int ll=pos-res;
	return lower_bound(b+1,b+n+2,ll)-b;
} int Rlim() {
	int rr=pos+res;
	return upper_bound(b+1,b+n+2,rr)-b-1;
} int suml[N+10],sumr[N+10],stL[N+10][20],stR[N+10][20];
int queryL(int L,int R) {
	if(L>R) return -inf;
	int len=R-L+1;
	int step=lg[len];
	return max(stL[L][step],stL[R-(1<<step)+1][step]);
} int queryR(int L,int R) {
	if(L>R) return -inf;
	int len=R-L+1;
	int step=lg[len];
	return max(stR[L][step],stR[R-(1<<step)+1][step]);
} bool chance() {
	if(res<=0) return 0;
//	if(pos==-inf||pos==inf) return 0;
	if(att<min(a[nowl-1],a[nowr+1])) return 0;
//	int reach=-1;
//	if(flag) {
//		if(att>=Maxr[nowr+1])  {
//			reach=Rlim();
//			att+=max(0ll,suml[reach]-suml[nowr]);
//			return 0;
//		} return 1;
//	} else {
//		if(att>=Maxl[nowl-1])  {
//			reach=Llim(); //cerr<<"aaa "<<Llim()<<endl;
//			att+=max(0ll,sumr[reach]-sumr[nowl]);
//			return 0;
//		} return 1;
//	} 
	return 1;
} void goleft() {
	int ll=Llim();
	int l=ll,r=nowl-1,best=nowl;
	while(l<=r) {
		int mid=(l+r)>>1;
		if(att-sumr[nowl]>=queryR(mid,nowl-1)) best=mid,r=mid-1;
		else l=mid+1;
	} att+=sumr[best]-sumr[nowl],res-=pos-b[best-1],pos=b[best-1],nowl=best;
	return ;
} void goright() {
	int rr=Rlim();
	int l=nowr+1,r=rr,best=nowr;
	while(l<=r) {
		int mid=(l+r)>>1;
		if(att-suml[nowr]>=queryL(nowr+1,mid)) best=mid,l=mid+1;
		else r=mid-1;
	} //cerr<<"bbb "<<best<<endl;
	att+=suml[best]-suml[nowr],res-=b[best+1]-pos,pos=b[best+1],nowr=best;
	return ;
} int solve() {
	while(chance()) {
//		cerr<<"way "<<flag<<endl;
		if(!flag) goleft();
		else goright();
		flag^=1;
	} return att;
} void work() {
	n=read(),q=read(); sumr[n+1]=Maxl[0]=Maxr[n+1]=0;
//	cerr<<"aaa "<<n<<" "<<q<<endl;
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) Maxl[i]=max(Maxl[i-1],a[i]);
	for(int i=n;i>=1;i--) Maxr[i]=max(Maxr[i+1],a[i]);
	for(int i=1;i<=n;i++) b[i]=read(); b[n+1]=inf; b[0]=-inf;
	for(int i=1;i<=n;i++) suml[i]=suml[i-1]+a[i];
	for(int i=n;i>=1;i--) sumr[i]=sumr[i+1]+a[i];
	for(int i=1;i<=n;i++) stL[i][0]=a[i]-suml[i-1],stR[i][0]=a[i]-sumr[i+1];
	for(int j=1;j<=lg[n];j++) {
		for(int i=1;i+(1<<j)-1<=n;i++) {
			stL[i][j]=max(stL[i][j-1],stL[i+(1<<(j-1))][j-1]);
			stR[i][j]=max(stR[i][j-1],stR[i+(1<<(j-1))][j-1]);
		}
	} while(q--) {
		att=read(),pos=read(),res=read();
		id=lower_bound(b+1,b+n+2,pos)-b;
//		cerr<<id<<endl;
//		cerr<<Rlim()<<endl;
		nowl=id,nowr=id-1,flag=1;
		cout<<solve(); if(q) cout<<' ';
	} return cout<<'\n',void();
} signed main() {
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<=N;i++) lg[i]=lg[i>>1]+1;
	int t; Test=read(),t=read(); while(t--) work();
	return 0;
}
/*
0 1
6 6 
25 7 6 18 11 30 
42905997 42906004 42906015 42906029 42906041 42906059 
17 42905983 840 
28 42906011 652 
28 42905979 18 
14 42906065 392 
8 42906071 710 
27 42906070 460 
*/
