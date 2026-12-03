#include<bits/stdc++.h>
using namespace std;

#define int long long
#define rep(i,j,k) for(int i=(j);i<=(k);++i)
#define pb emplace_back
const int M=5e5+5;
int n,q,x[M],w[M],sm[M];
namespace pts36{
	inline void main(){
		while(q--){
			int b,st,r;
			scanf("%lld%lld%lld",&b,&st,&r);
			int it=lower_bound(x+1,x+1+n,st)-x;
			int L=it-1,R=it,y,cost=0,ok=0;
			bool flag,op=1,val;
			do {
				if(op) y=R;
				else y=L;
				flag=0,val=0;
				for(;y>=1&&y<=n&&cost+abs(x[y]-st)<=r;){
					if(w[y]<=b) b+=w[y],val=1;
					else {flag=1;break;}
					y+=op?1:-1;
				}
				if(!val) ++ok;
				else ok=0;
				L=min(L,y),R=max(R,y);
				cost+=abs(x[y]-st),st=x[y],op^=1;
			} while(flag&&ok<2);
			printf("%lld",b);
			if(q) putchar(' ');
		} puts("");
	}
}
namespace SubB{
	inline void main(int mx){
		while(q--){
			int b,st,r;
			scanf("%lld%lld%lld",&b,&st,&r);
			int it=lower_bound(x+1,x+1+n,st)-x;
			int L=it-1,R=it,y,cost=0,ok=0;
			bool flag,op=1,val;
			do {
				if(op) y=R;
				else y=L;
				flag=0,val=0;
				for(;y>=1&&y<=n&&cost+abs(x[y]-st)<=r;){
					if(b>=mx) break;
					if(w[y]<=b) b+=w[y],val=1;
					else {flag=1;break;}
					y+=op?1:-1;
				}
				cost+=abs(x[y]-st),st=x[y];
				if(b>=mx){
					if(op){
						int it=upper_bound(x+1,x+1+n,st+(r-cost))-x-1;
						b+=max(0ll,sm[it]-sm[y-1]);
					} else {
						int it=lower_bound(x+1,x+1+n,st-(r-cost))-x;
						b+=max(0ll,sm[y]-sm[it-1]);
					} break;
				}
				if(!val) ++ok;
				else ok=0;
				L=min(L,y),R=max(R,y),op^=1;
			} while(flag&&ok<2);
			printf("%lld",b);
			if(q) putchar(' ');
		} puts("");
	}
}
namespace SubC{
	int lim[M],pre[M];
	inline void main(){
		rep(i,1,n){
			lim[i]=lim[i-1]+max(0ll,w[i]-pre[i-1]);
			pre[i]=max(pre[i-1],w[i])+w[i];
		}
		while(q--){
			int b,st,r;
			scanf("%lld%lld%lld",&b,&st,&r);
			int ed=upper_bound(lim+1,lim+1+n,b)-lim-1;
			ed=min(ed,upper_bound(x+1,x+1+n,st+r)-x-1);
			printf("%lld",sm[ed]+b);
			if(q) putchar(' ');
		} puts("");
	}
}
inline void OIer_WiFi(){
	scanf("%lld%lld",&n,&q);
	rep(i,1,n) scanf("%lld",w+i);
	rep(i,1,n) scanf("%lld",x+i);

	if(n<=2000) return pts36::main();
	int mx=0;
	rep(i,1,n) mx=max(mx,w[i]);
	rep(i,1,n) sm[i]=sm[i-1]+w[i];
	if(mx<=30) return SubB::main(mx);
	return SubC::main();
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T; scanf("%lld%lld",&C,&T);
	while(T--) OIer_WiFi();
	return 0;
}
// 9:22 36pts
// 11:50 48pts
// 12:06 60pts