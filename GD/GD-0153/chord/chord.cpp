#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,m,s,t,o,mn;
int gcd(int x,int y){
	if(!x) return y;
	return gcd(y%x,x);
}
void wk(){
	cin>>n>>m;
	if(n>m) swap(n,m);
	t=m-n,mn=1e18,s=n*m/gcd(n,m);
	if(m%n==0){cout<<m<<"\n";return;}
	for(int i=1;i*i<=t;i++){
		if(t%i!=0) continue;
		int l=1,r=2e9,u=t/i;
		while(l<=r){
			int mid=(l+r)>>1;
			if(mid*i>=n) r=mid-1;
			else l=mid+1;
		}
		r++,o=r*i*(r*i+t)/gcd(r*i,r*i+t);
		mn=min(mn,o),l=1,r=2e9;
		while(l<=r){
			int mid=(l+r)>>1;
			if(mid*u>=n) r=mid-1;
			else l=mid+1;
		}
		r++,o=r*u*(r*u+t)/gcd(r*u,r*u+t);
		mn=min(mn,o);
	}
	cout<<min(s,mn)<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0),cin>>c>>T;
	while(T--) wk();
	return 0;
}
