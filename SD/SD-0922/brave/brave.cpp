#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
int n,q,b,y,r,a[N],x[N],T,c,k=1;
int right(int rr){
	for(int i=rr;i<=n;i++){
		if(x[i]-y>r){
			r=-1;
			return 3;
		} 
		r=r-(x[i]-y);
		y=x[i];
		if(b>=a[i]){
			b+=a[i];
		}
		else{
			k=-1;
			rr=i;
			return 1;
		}
	}
	return 2;
}
int left(int ll){
	for(int i=ll;i>=1;i--){
		if(y-x[i]>r){
			r=-1;
			return 3;
		}
		r=r-(y-x[i]);
		y=x[i];
		if(b>=a[i]){
			b+=a[i];
		}
		else{
			k=1;
			ll=i;
			return 1;
		}
	}
	return 2;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}	
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			int ll=1,rr=n+1;
			k=1;
			if(y<x[1]){
				ll=0,rr=1;
			}
			if(y>x[n]){
				cout<<b<<"\n";
				continue;
			}
			while(ll<rr-1){
				if(rr==1){
					break;
				}
				int mid=(ll+rr)>>1;
				if(x[mid]<y){
					ll=mid;
				}
				if(x[mid]>y){
					rr=mid;
				}
			}
			while(r>0){
				if(k==1){
					int t=right(rr);
					if(t==2){
						break;
					}
				}
				if(k==-1){
					int t=left(ll); 
					if(t==2){
						break;
					}
				}
				if(b<a[ll]&&b<a[rr]){
					break;
				}
			}
			cout<<b<<"\n";
		}
	}
	return 0;
}
