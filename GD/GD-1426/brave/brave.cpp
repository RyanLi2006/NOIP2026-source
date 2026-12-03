#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+5;
int c,T;
int n,q;

int a[N],x[N];
int qa[N];
int maxa[N];
int b[N],y[N],t[N];

bool pd1() {
	for(int i=1;i<=q;i++) {
		if(y[i]>=x[1]) {
			return false;
		}
	}
	return true;
}

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--) {
		scanf("%lld%lld",&n,&q);
		
		for(int i=1;i<=n;i++) {
			qa[i]=0;
			maxa[i]=LONG_LONG_MIN;
		}
		int maxx=LONG_LONG_MIN,minn=LONG_LONG_MAX;
		
		for(int i=1;i<=n;i++) {
			scanf("%lld",&a[i]);
			qa[i]=qa[i-1]+a[i];
			maxx=max(maxx,a[i]);
			minn=min(minn,a[i]);
			maxa[i]=max(maxa[i-1],a[i]-qa[i-1]);
		}
		for(int i=1;i<=n;i++) {
			scanf("%lld",&x[i]);
		}
		
		for(int i=1;i<=q;i++) {
			scanf("%lld%lld%lld",&b[i],&y[i],&t[i]);
		}
		
		if(pd1()) {
			for(int i=1;i<=q;i++) {
				int end=y[i]+t[i];
				int pos=upper_bound(x+1,x+1+n,end)-x-1;
				int p=upper_bound(maxa+1,maxa+1+pos,b[i])-maxa-1;
				
				printf("%lld ",b[i]+qa[p]);
			}
			printf("\n");
			continue;
		}
		
		for(int i=1;i<=q;i++) {
			int l,r;
			bool f=true;
			
			r=upper_bound(x+1,x+1+n,y[i])-x;
			l=r-1;
			
			if(r>n) {
				printf("%lld ",b[i]);
				continue; 
			}
			
			if(b[i]<minn) {
				printf("%lld ",b[i]);
				continue;
			}
			
			while(1) {
				int jl=0;
				
				if((f && r>n) || (!f && l<1)) {
					break;
				}
				
				if(b[i]<a[l] && b[i]<a[r]) {
					break;
				}
				
//				if(b[i]>=maxx) {
////					cout<<"Yes "<<b[i]<<' ';
//					if(f) {
//						int end=y[i]+t[i];
//						if(end<x[r]) {
//							break;
//						}
////						cout<<"end="<<end<<'\n';
//						int pos=upper_bound(x+1,x+1+n,end)-x-1;
//						b[i]+=qa[pos]-qa[r-1];
//					}
//					else {
//						int end=y[i]-t[i];
//						if(end>x[l]) {
//							break;
//						}
////						cout<<"end="<<end<<'\n';
//						int pos=upper_bound(x+1,x+1+n,end)-x;
//						b[i]+=qa[l]-qa[pos-1];
//					}
//					break;
//				}
				
				if(f) {
					jl=abs(x[r]-y[i]);
					y[i]=x[r];
					if(t[i]<jl) {
						break;
					}
					t[i]-=jl;
					
					if(b[i]>=a[r]) {
						b[i]+=a[r];
						r++;
					}
					else {
						f^=1; 
					}
				}
				else {
					jl=abs(x[l]-y[i]);
					y[i]=x[l];
					if(t[i]<jl) {
						break;
					}
					t[i]-=jl;
					
					if(b[i]>=a[l]) {
						b[i]+=a[l];
						l--;
					}
					else {
						f^=1;
					}
				}
			}
			
			printf("%lld ",b[i]);
		}
		printf("\n");
	}
	return 0;
}

