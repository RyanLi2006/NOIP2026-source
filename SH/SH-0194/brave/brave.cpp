#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5e5+5;
int c,t;
int n,q;
ll a[MAXN],x[MAXN];
ll qz_a[MAXN];
ll l[MAXN],rl[MAXN];
ll b,y,r;
ll L,tL;
ll sL,sR;
ll _l[MAXN],_rl[MAXN];
ll ans[MAXN];
bool fx;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		l[0]=rl[0]=-LLONG_MAX;
		fx=1;
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",a+i);
		for(int i=1;i<=n;i++)scanf("%lld",x+i);
		x[n+1]=x[n];
		for(int i=1;i<=n;i++){
			qz_a[i]=qz_a[i-1]+a[i];
			l[i]=a[i]-qz_a[i-1];
			rl[i]=-1*(qz_a[i]+a[i]);
			l[i]=max(l[i-1],l[i]);
			rl[i]=max(rl[i],rl[i-1]);
		}
		cout<<endl; 
		for(int i=1;i<=q;i++){
			scanf("%lld %lld %lld",&b,&y,&r);
			L=upper_bound(x+1,x+n+1,y)-x;
			r-=x[L]-y;
			int prev_idx_0=0,prev_idx_1=0;
			sL=L,sR=L-1;
			if(b>=a[L]){
				tL=upper_bound(l+L+1,l+n+1,b+a[L]-qz_a[L])-l;
				if(x[tL]-x[L]>r){
					tL=upper_bound(x+L,x+n+1,x[L]+r)-x-1;
					printf("%lld ",qz_a[tL]-qz_a[L]+a[L]+b);
					continue ;
				}	
				if(tL==n+1){
					printf("%lld ",b+qz_a[n]-qz_a[L-1]);
					continue ;
				}
				b=b+qz_a[tL-1]-qz_a[L-1];
				r=r-x[tL]+x[L];
				L=tL;
				sR=L-1;
			}
			prev_idx_0=L;
			while(1){
				if(fx==1){
					tL=lower_bound(rl+1,rl+L,-b-qz_a[sL-1])-rl-1;
					if(x[L]-x[tL]>r){
						tL=lower_bound(x+1,x+L+1,x[L]-r)-x;
						if(tL<sL)printf("%lld ",qz_a[sL-1]-qz_a[tL-1]+b);
						else printf("%lld ",b);
						break ;
					}
					if(-b-qz_a[sL-1]<=rl[1]){
						printf("%lld ",b+qz_a[sL-1]);
						break ;
					}
					if(prev_idx_1==tL){
						printf("%lld ",b);
						break ;
					}
					b=b+qz_a[sL-1]-qz_a[tL];
					r=r-x[L]+x[tL];
					L=tL;
					prev_idx_1=L;
					sL=L+1;
					fx=0;
				}
				if(fx==0){
					tL=upper_bound(l+L+1,l+n+1,b-qz_a[sR])-l;
					if(x[tL]-x[L]>r){
						tL=upper_bound(x+L,x+n+1,x[L]+r)-x-1;
						if(tL>sR)printf("%lld ",qz_a[tL]-qz_a[sR]+b);
						else printf("%lld ",b);
						break ;
					}	
					if(tL==n+1){
						printf("%lld ",b+qz_a[n]-qz_a[sR]);
						break ;
					}
					if(prev_idx_0==tL){
						printf("%lld ",b);
						break ;
					}
					b=b+qz_a[tL-1]-qz_a[sR];
					r=r-x[tL]+x[L];
					L=tL;
					prev_idx_0=L;
					sR=L-1;
					fx=1;
				}
			}
		}
		cout<<endl;
	}
	return 0;
}
