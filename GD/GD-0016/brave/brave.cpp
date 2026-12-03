#include<bits/stdc++.h>
#define il inline
#define ll long long
#define vi vector<int>
#define pb push_back
#define lb lower_bound
#define ub upper_bound 
using namespace std;
const int N=5e5+10,INF=0x3f3f3f3f;
int n,m;
ll a[N],x[N],sa[N];
int pr[N][32],sf[N][32];
int awa;
void qwq() {
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) {
		for(int j=0;j<32;j++) pr[i][j]=pr[i-1][j];
		pr[i][__lg(a[i])]=i;
	}
	for(int i=0;i<32;i++) sf[n+1][i]=n+1;
	for(int i=n;i;i--) {
		for(int j=0;j<32;j++) sf[i][j]=sf[i+1][j];
		sf[i][__lg(a[i])]=i;
	}
	for(int i=0;i<=n;i++) for(int j=30;~j;j--) pr[i][j]=max(pr[i][j+1],pr[i][j]);
	for(int i=1;i<=n+1;i++) for(int j=30;~j;j--) sf[i][j]=min(sf[i][j+1],sf[i][j]);
	for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
	x[0]=-1e18,x[n+1]=1e18;
	for(int i=1;i<=n;i++) sa[i]=sa[i-1]+a[i];
	for(int i=1;i<=m;i++) {
		int y; ll b,rr;
		scanf("%lld%d%lld",&b,&y,&rr);
		awa++;
//		if(awa==16&&i==1) {
//			cerr<<n<<" "<<m<<"\n";
//			for(int i=1;i<=n;i++) cerr<<a[i]<<" "; cerr<<"\n";
//			for(int i=1;i<=n;i++) cerr<<x[i]<<" "; cerr<<"\n";
//			cerr<<b<<" "<<y<<" "<<rr<<"\n";
//		}
		ll t=0;
		int ps=lb(x+1,x+1+n,y)-x;
		if(ps==n+1) {
			printf("%lld ",b);
			continue;
		}
		int dr=0,ct=0;
		ll L=y,R=y,B=b;
		while(t<=rr) {
			if(ct>=50) break;
//			printf("%lld %lld %lld %lld %d\n",L,R,t,b,dr);
			ll lg=__lg(b);
			if(!dr) {
				int r=lb(x+1,x+1+n,R)-x-1;
				int lm=lg>31?n+1:sf[r+1][lg];
				ll ti=x[lm]-R;
				if(t+ti>rr) {
					int ed=ub(x+1,x+1+n,R+rr-t)-x-1;
					b+=sa[ed]-sa[r];
					break;
				}
				b+=sa[lm-1]-sa[r];
				if(lm==n+1) break;
				if(b>=a[lm]) {
					t+=x[lm+1]-R,R=x[lm+1],b+=a[lm],ct=0;
					if(lm==n) break;
				} else {
					R=x[lm],t+=ti+R-L,dr=1,ct++;
				}
			} else {
				int l=ub(x+1,x+1+n,L)-x;
				int lm=lg>31?0:pr[l-1][lg];
				ll ti=L-x[lm];
				if(t+ti>rr) {
					int ed=lb(x+1,x+1+n,L-(rr-t))-x;
					b+=sa[l-1]-sa[ed-1];
					break;
				}
				b+=sa[l-1]-sa[lm];
				if(!lm) break;
				if(b>=a[lm]) {
					t+=L-x[lm-1],L=x[lm-1],b+=a[lm],ct=0;
					if(lm==1) break;
				} else {
					L=x[lm],t+=ti+R-L,dr=0,ct++;
				}
			}
		}
		printf("%lld ",b);
//		if(b==357585711) {
//			cerr<<0<<" "<<1<<"\n";
//			cerr<<n<<" "<<1<<"\n";
//			for(int i=1;i<=n;i++) cerr<<a[i]<<" "; cerr<<"\n";
//			for(int i=1;i<=n;i++) cerr<<x[i]<<" "; cerr<<"\n";
//			cerr<<B<<" "<<y<<" "<<rr<<"\n";
//		}
	}
	puts("");
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T=1,c; scanf("%d%d",&c,&T);
	while(T--) qwq();
}
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

0 1
6 1
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1

0 1
6 1
16334087 148214621 488568878 124412852 344348616 833159428
-632763804 -632763800 -632763790 -632763786 -632763771 -632763756
233172859 -632763779 689

*/
