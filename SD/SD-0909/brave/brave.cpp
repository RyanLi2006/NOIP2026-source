#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005],b,y;
long long suma[500005],sumx[500005],rr;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			suma[i]=suma[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>rr;
			int pos=lower_bound(x+1,x+n+1,y)-x;
			if(pos>n){
				cout<<b<<" ";
				continue;
			}
			if(y+rr<x[pos]){
				cout<<b<<" ";
				continue;
			}
			int l=lower_bound(x+1,x+n+1,y-rr)-x-1,r=lower_bound(x+1,x+n+1,y+rr)-x;
			for(int i=pos;i<=n;i++){
				if(a[i]>b){
					r=i;
					break;
				}
			}
			for(int i=pos-1;i>=1;i--){
				if(a[i]>b){
					l=i;
					break;
				}
			}
			if(r==n+1){
				r=n;
				l=pos-1;
			}
//			cout<<l<<' '<<r<<"\n";
			if(x[r]-x[l]+x[r]-y<rr){
//				cout<<x[r]-x[l]+x[r]-y<<"\n";
				cout<<suma[r-1]-suma[l]+b<<" ";
			}
			else if((x[r]-y)*2>rr){
				int tot=lower_bound(x+1,x+n+1,x[r]-(x[r]-y-rr))-x;
				cout<<suma[tot]-suma[pos-1]+b<<" ";
			}
			else{
				int tot=lower_bound(x+1,x+n+1,y-(rr-(x[r]-y)*2))-x;
				cout<<suma[tot]-suma[pos-1]+b<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
