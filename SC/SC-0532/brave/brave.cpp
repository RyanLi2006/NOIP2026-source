#include<bits/stdc++.h>
#define int long long 
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
using namespace std;
const int N=5e5+5;
int n,tid,Q,T,a[N],w[N],b,y,t,l,r,op,flagg,L,R,SLL;
void solve() {
	cin>>n>>Q;
	rep(i,1,n)cin>>a[i];
	rep(i,1,n)cin>>w[i];

	while(Q--) {
		cin>>b>>y>>t;
		
		l=r=upper_bound(w+1,w+n+1,y)-w;--l;
		op=0;
		while(t) {
			// cout<<l<<' '<<r<<' '<<b<<' '<<t<<'\n'; 
			if(t<=0) break;
			if((l==0||(l>=1&&a[l]>b)) && (r==n+1||(r<=n&&a[r]>b)))break ;
			
			if(op==0) {
				flagg=0;
				while(r<=n && (t-=(w[r]-(!flagg ? y : w[r-1])))>=0 && a[r]<=b) {
					b+=a[r],++r;flagg=1;
				}  
				
				if(r==n+1)break;
				op^=1;
				t-=(w[r]-y);
				
			}else{
				flagg=0;
				while(l>=1&&(t-=((!flagg ? y :w[l+1])-w[l]))>=0 && a[l]<=b) {
					b+=a[l];--l;flagg=1;
				}
				if(l==0)break;
				op^=1;
				t-=(y-w[l]);
				// cout<<op<<' '<<t<<' '<<l<<' '<<b<<' '<<w[l]<<'\n';
			}
		} 
		cout<<b<<' ';
	}
	cout<<'\n';
}
int sz[23][N],sn[23][N];
int sumz[N],sumn[N],p2[N],cd;
int queryz(int l,int r){
	if(l>r)swap(l,r);
	cd=r-l+1;
	return max(sz[p2[cd]][l],sz[p2[cd]][r-(1<<p2[cd])+1]);
}
int queryn(int l,int r){
	if(l>r)swap(l,r);
	cd=r-l+1;
	// cout<<l<<' '<<r<<' '<<cd<<' '<<p2[cd]<<' '<<r-(1<<p2[cd])+1<<' '<<sn[p2[cd]][l]<<' '<<sn[p2[cd]][r-cd+1]<<'\n';
	return max(sn[p2[cd]][l],sn[p2[cd]][r-(1<<p2[cd])+1]);
}
int ll,rr,mid,start,ansr,ansl;
void solve2(){
	cin>>n>>Q;
	rep(i,1,n)cin>>a[i];
	rep(i,1,n)cin>>w[i];
	sumz[0]=0;
	rep(i,1,n) sumz[i]=sumz[i-1]+a[i];
	rep(i,1,n) sz[0][i]=a[i]-sumz[i-1];
	rep(i,1,n) sn[0][i]=a[i]+sumz[i];
	rep(i,1,20)rep(j,1,n) {
		sz[i][j]=max(sz[i-1][j],sz[i-1][min(j+(1<<i>>1),n)]);
		sn[i][j]=max(sn[i-1][j],sn[i-1][min(j+(1<<i>>1),n)]);
	}
	while(Q--) {
		cin>>b>>y>>t;
		l=r=upper_bound(w+1,w+n+1,y)-w;--l;
		start=r;
		op=0;L=R=0;
		ansr=r,ansl=l;
		while(t) {
			// cout<<l<<' '<<r<<' '<<t<<' '<<b<<' '<<L<<' '<<R<<' '<<ansl<<' '<<ansr<<'\n';
			if(t<=0)break;
			if((l==0||(l>=1&&a[l]>b+L+R)) && (r==n+1||(r<=n&&a[r]>b+L+R)))break ;
			if(op==0) {
				ll=start,rr=n;
				while(ll<=rr) {
					mid=(ll+rr)/2;
					// cout<<"lower"<<mid<<' '<<queryz(start,mid)<<' '<<sumz[start-1]<<' '<<b<<'+'<<R<<'\n';
					if(queryz(start,mid)+sumz[start-1]<=b+L && t>=(w[mid]-y)) ll=mid+1;
					else rr=mid-1;
				}
				r=ll;R=sumz[r-1]-sumz[start-1];
				ansr=max(ansr,r);
				t-=2*(w[r]-y);
				if(r==n+1)break;
				op^=1;
			}else{
				ll=1,rr=start-1;
				while(ll<=rr) {
					mid=(ll+rr)/2;
					// cout<<"lower"<<' '<<start-1<<' '<<mid<<' '<<queryn(start-1,mid)<<'-'<<sumz[start-1]<<' '<<b<<'+'<<R<<'\n';
					if(queryn(start-1,mid)-sumz[start-1]<=b+R && t>=(y-w[mid])) rr=mid-1;
					else ll=mid+1;
				}
				l=rr;L=sumz[start-1]-sumz[l];
				ansl=min(ansl,l);
				t-=2*(y-w[l]);
				if(l==0)break;
				op^=1;
			}
		}
		cout<<sumz[ansr-1]-sumz[ansl]+b<<' ';
	}
	cout<<'\n';
	rep(i,0,21)rep(j,1,n) {sz[i][j]=sn[i][j]=0;}

}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>tid>>T;
	for(int i=2;i<N;i++) {p2[i]=p2[i/2]+1;}
	while(T--) {
		// if(tid<=9)solve();
		// else {
			// ++SLL;
			solve2();
		// }
		
	}
	return 0;
}
//582263183 