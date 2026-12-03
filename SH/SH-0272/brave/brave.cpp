#include <bits/stdc++.h>
using namespace std;

#define int long long
const int MAXN=6e5+10;

int c,T;
int n,q;
int a[MAXN]={};
int x[MAXN]={};
int b,y,r;

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		scanf("%lld %lld",&n,&q);
		for(register int i=1;i<=n;i++) {
			scanf("%lld",&a[i]);
		}
		x[0]=-1e18; x[n+1]=1e18;
		for(register int i=1;i<=n;i++) {
			scanf("%lld",&x[i]);
		}
		for(register int Q=1;Q<=q;Q++) {
			scanf("%lld %lld %lld",&b,&y,&r);
			if(y>x[n]) {
				printf("%lld",b);
			}
			else {
				int rg=upper_bound(x+1,x+n+1,y)-x,lg=rg-1;
//				cout<<"lg : "<<lg<<endl<<"rg : "<<rg<<endl;
				int op=1;
				while(r>=0) {
					if(a[lg]>b && a[rg]>b) break;
					if(op==1 && x[rg]-y>r) break;
					if(op==-1 && y-x[lg]>r) break;
					if(op==1) {
						int i;
						for(i=rg;i<=n+1;i++) {
							if(x[i]-y>r || b<a[i]) {
								break;
							}
							b=b+a[i];
						}
						r=r-x[i]+y;
						rg=i; y=x[i]; op=-1;
					}
					else if(op==-1) {
						int i;
						for(i=lg;i>=0;i--) {
							if(y-x[i]>r || b<a[i]) {
								break;
							}
							b=b+a[i];
						}
						r=r-y+x[i];
						lg=i; y=x[i]; op=1;
					}
				}
				printf("%lld",b);
			}
			if(Q!=q) printf(" ");
		}
		cout<<endl;
	}
	return 0;
}
