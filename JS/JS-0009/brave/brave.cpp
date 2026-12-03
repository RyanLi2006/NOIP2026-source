#include <bits/stdc++.h>
#define int long long
using namespace std;
int op,t;
int n,q;
int a[600005],ps[600005];
int sa[600005];
signed fr[600005][32],fl[600005][32];
void clear(){
	for(int i=0;i<=n+1;++i){
		sa[i]=0;
		for(int j=0;j<=31;++j) fl[i][j]=fr[i][j]=0;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&op,&t);
	// int ct=0;
	while(t--){
		// ++ct;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;++i) scanf("%lld",&a[i]),sa[i]=sa[i-1]+a[i];
		for(int i=1;i<=n;++i) scanf("%lld",&ps[i]);
		// if(ct==25886){
		// 	cerr<<"! "<<n<<" "<<q<<"\n";
		// 	for(int i=1;i<=n;++i) cerr<<a[i]<<" ";cerr<<"\n";
		// 	for(int i=1;i<=n;++i) cerr<<ps[i]<<" ";cerr<<"\n";
		// }
		ps[n+1]=1000000001;
		for(int i=0;i<=31;++i) fl[0][i]=0;
		for(int i=1;i<=n;++i){
			for(int j=0;j<=31;++j) fl[i][j]=fl[i-1][j];
			for(int j=0;(1ll<<j)<=a[i];++j) fl[i][j]=i;
		}
		for(int i=0;i<=31;++i) fr[n+1][i]=n+1;
		for(int i=n;i;--i){
			for(int j=0;j<=31;++j) fr[i][j]=fr[i+1][j];
			for(int j=0;(1ll<<j)<=a[i];++j) fr[i][j]=i;
		}
		while(q--){
			int v,p,tm;
			scanf("%lld%lld%lld",&v,&p,&tm);
			// if(ct==25886) cerr<<v<<" "<<p<<" "<<tm<<"\n";
			int r=lower_bound(ps+1,ps+n+1,p)-ps;
			int l=r-1;
			int dir=1;
			int lvl=0;
			while((1ll<<(lvl+1))<=v&&lvl<=30) ++lvl;
			int flag=0;
			while(flag<3){
				// cerr<<l<<" "<<r<<" "<<dir<<" "<<flag<<" "<<v<<" "<<p<<" "<<tm<<"\n";
				if(dir==1){
					if(r==n+1) break;
					int pos=fr[r][lvl];
					if(ps[pos]-p>tm||pos==n+1){
						int edp=p+tm;
						edp=upper_bound(ps+1,ps+n+1,edp)-ps-1;
						edp=max(edp,r-1);
						v+=sa[edp]-sa[r-1];
						break;
					}
					v+=sa[pos-1]-sa[r-1];
					if(pos>r) flag=0;
					if(v>=a[pos]){
						v+=a[pos];
						r=pos+1;
						tm-=ps[pos]-p;
						p=ps[pos];
						flag=0;
					}else{
						r=pos;
						tm-=ps[pos]-p;
						p=ps[pos];
						++flag;
						dir^=1;
					}
				}else{
					if(l==0) break;
					int pos=fl[l][lvl];
					if(p-ps[pos]>tm||pos==0){
						int edp=p-tm;
						edp=lower_bound(ps+1,ps+n+1,edp)-ps;
						edp=min(edp,l+1);
						v+=sa[l]-sa[edp-1];
						break;
					}
					v+=sa[l]-sa[pos];
					if(pos<l) flag=0;
					if(v>=a[pos]){
						v+=a[pos];
						l=pos-1;
						tm-=p-ps[pos];
						p=ps[pos];
						flag=0;
					}else{
						l=pos;
						tm-=p-ps[pos];
						p=ps[pos];
						++flag;
						dir^=1;
					}
				}
				while((1ll<<(lvl+1))<=v&&lvl<=30) ++lvl;
			}
			printf("%lld ",v);
		}
		printf("\n");
		clear();
	}
	return 0;
}