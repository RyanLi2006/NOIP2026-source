#pragma GCC optimize(2)
#include<bits/stdc++.h>
#define to(x) ((x)?-1:1)
#define lng long long
using namespace std;
lng a[500005];
lng x[500005];
lng s[500005];
lng f[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		lng mxx=0;
		for(int i=1;i<=n;i++){
			s[i]=s[i-1]+a[i];
			mxx=max(mxx,a[i]);
		}
		for(int i=1;i<=q;i++){
			lng b,y,r,z;
			cin>>b>>y>>r;
			z=lower_bound(x+1,x+1+n,y)-x;
			r-=abs(x[z]-y);
			bool d=0;
			lng l[2]={z,z-1};
			while((l[d]>=1||!d)&&(l[d]<=n||d)&&r>=0){
				if(b<a[l[d]]){
					d=!d;
					r-=abs(x[l[!d]]-x[l[d]]);
					if(b<a[l[d]])break;
					continue;
				}
				b+=a[l[d]];
				r-=abs(x[l[d]]-x[l[d]+to(d)]);
				l[d]+=to(d);
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
