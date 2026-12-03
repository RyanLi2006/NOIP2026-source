#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+3; 
int n,q,a[N],p[N],b,x,t;
int prea[N],sufa[N],mxn;
void sol(){
	cin>>n>>q; 
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) mxn=max(mxn,a[i]);
	for(int i=1;i<=n;i++) prea[i]=prea[i-1]+a[i];
	for(int i=n;i>=1;i--) sufa[i]=sufa[i+1]+a[i];
	for(int i=1;i<=n;i++) cin>>p[i];
	p[0]=-1e18,p[n+1]=1e18;
	while(q--){
		cin>>b>>x>>t;
		int r=upper_bound(p,p+n+2,x)-p;
		int l=r-1,e=1,lim=0;
		while(1){
			if(e==1){
				if(b>=mxn){
					int fr=upper_bound(p,p+n+2,x+t)-p;
					b+=sufa[r]-sufa[fr]; break;
				}
				if(p[r]-x>t) break;
				t-=p[r]-x; x=p[r];
				if(b>=a[r]) b+=a[r],r++,lim=0;
				else{
					e=-e;
					if(lim) break;
					lim=1;
				}
			}
			else{
				if(b>=mxn){
					int fl=lower_bound(p,p+n+2,x-t)-p-1;
					b+=prea[l]-prea[fl]; break;
				}
				if(x-p[l]>t) break;
				t-=x-p[l]; x=p[l];
				if(b>=a[l]) b+=a[l],l--,lim=0;
				else {
					e=-e;
					if(lim) break;
					lim=1;
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t; cin>>c>>t;
	while(t--) sol();
} 
