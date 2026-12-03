#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500100,inf=1e18;
int c,t,T,n,q,a[N],sa[N],x[N],b[N],v[N],v_[N],L[N],R[N];
int FL(int *x,int pos){return lower_bound(x+1,x+n+1,pos)-x;}
int FU(int *x,int pos){return upper_bound(x+1,x+n+1,pos)-x;}
void add1(int x,int t){while(x) b[x]=min(b[x],t),x-=x&-x;}
int qry1(int x){int r=inf; while(x<=n) r=min(r,b[x]),x+=x&-x; return r;}
void add2(int x,int t){while(x) b[x]=max(b[x],t),x-=x&-x;}
int qry2(int x){int r=0; while(x<=n) r=max(r,b[x]),x+=x&-x; return r;}
void calcR(){
	for(int i=0;i<=n+1;i++) b[i]=inf;
	for(int i=1;i<=n;i++) v_[i]=v[i]=a[i]-sa[i-1]; sort(v_+1,v_+n+1);
	for(int i=n;i>=1;i--) R[i]=min(n+1,qry1(FU(v_,2*a[i]-sa[i]))),add1(FL(v_,v[i]),i);
}
void calcL(){
	for(int i=0;i<=n+1;i++) b[i]=0;
	for(int i=1;i<=n;i++) v_[i]=v[i]=a[i]+sa[i]; sort(v_+1,v_+n+1);
	for(int i=1;i<=n;i++) L[i]=max(0ll,qry2(FU(v_,2*a[i]+sa[i-1]))),add2(FL(v_,v[i]),i);
}
int sum1(int pL,int pR){return max(0ll,sa[FU(x,pR)-1]-sa[FL(x,pL)-1]);}
int sum2(int pL,int pR){return max(0ll,sa[pR]-sa[pL-1]);}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],sa[i]=sa[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	x[n+1]=2e18,x[0]=-2e18;
	calcL(),calcR();
	for(int i=1,b,y,r,p,d,LLL,RRR;i<=q;i++){
		cin>>b>>y>>r,d=1,p=FU(x,y),LLL=p+1,RRR=p;
		if(p>n){cout<<b<<' ';continue;}
		vector<int> LL,RR;
		for(int i=p;i<=n;i=R[i]) RR.push_back(i); RR.push_back(n+1);
		for(int i=p-1;i>=1;i=L[i]) LL.push_back(i); LL.push_back(0);
		int p1=0,p2=0,c=0;
		while(1){
			int nxt=d?RR[p1]:LL[p2];
			if(nxt<1||nxt>n) break;
			int D=abs(y-x[nxt]);
			if(r<D) break; r-=D;
			RRR=RR[p1]-1,LLL=LL[p2]+1;
			if(b+sum2(LLL,RRR)>=a[nxt]){
				if(d) y=x[RR[p1]],RRR=RR[p1],++p1;
				else y=x[LL[p2]],LLL=LL[p2],++p2;
				c=0;
			}else{
				if(d) y=x[RR[p1]];
				else y=x[LL[p2]];
				d^=1,++c;
			}
			if(c>=3) break;
		}
		if(c>=3) cout<<b+sum2(LLL,RRR)<<' ';
		else{
			int xr=x[RRR],xl=x[LLL];
			int K=d?sum1(xl,max(y+r,xr)):sum1(min(y-r,xl),xr);
			cout<<b+K<<' ';
		}
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	for(T=1;T<=t;T++) solve();
	return 0;
}