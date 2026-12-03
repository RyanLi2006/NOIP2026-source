#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,a1[500001],x[500001],b,y,r,a[500001];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c==15||c==16||c==17){
		for(int we=0;we<t;we++){
		cin>>n>>q;
		for(int i=0;i<n;i++) {cin>>a1[i];}
		for(int i=0;i<n;i++) cin>>x[i];
		for(int wi=0;wi<q;wi++){
			cin>>b>>y>>r;
			long long xo=0;
			if(b<a1[0]||r<x[0]-y) cout<<b<<" ";
			else{
				b+=a1[0];
				r-=x[0]-y;
			for(int i=1;i<n;i++){
				if(b<a1[i]||r<x[i]-x[i-1]) break;
				else{
					b+=a1[i];
					r-=x[i]-x[i-1];
				}
			} 
			cout<<b<<" ";
			}
			}
	} }
	else{
	for(int we=0;we<t;we++){
		cin>>n>>q;
		for(int i=0;i<n;i++) {cin>>a1[i];}
		for(int i=0;i<n;i++) cin>>x[i];
		for(int wi=0;wi<q;wi++){
			for(int i=0;i<n;i++) {a[i]=a1[i];}
			cin>>b>>y>>r;
			if(x[n-1]<y){
				if(wi<q-1) cout<<b<<" ";
				else cout<<b<<endl;
			}
			else{
			int f=0;
			int turn=1;
			for(int i=0;1;i++){
				if(x[i]>=y) {
					f=i;
					break;
				}
			}
			while(1){
				if(f>=n) break;
				if(turn==1){
					if(r<x[f]-y) break;
					if(b>=a[f]) {
						b+=a[f];
						a[f]=0;
						r-=x[f]-y;
						y=x[f];
						f++;
						if(f>=n) break;
					} else {
						r-=x[f]-y;
						y=x[f];
						f--;if(f<0) break; 
						if(b<a[f]) break;
						turn=0;
					}
				}
				else{
					if(f<0) break;
					if(r<y-x[f]) break;
					if(b>=a[f]) {
						b+=a[f];
						a[f]=0;
						r-=y-x[f];
						y=x[f];
						f-=1;
						if(f<0) break;
					}else {
						r-=y-x[f];y=x[f];f++;if(f>=n) break;
						if(f<n) if(b<a[f]) break;
						turn=1;
					}
				}
			}
			if(wi<q-1) cout<<b<<" ";
				else cout<<b<<endl;
				}
		}
	}
	}
	return 0;
}
