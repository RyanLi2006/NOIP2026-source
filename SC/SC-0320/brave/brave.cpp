#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[714514],x[714514],b,y,r,d;
int fn(int l,int r){
	if(y>x[n]) return n+1;
	if(l>=r) return r;
	int mid=(l+r)/2;
	if(x[mid]<y) return fn(mid+1,r);
	else return fn(l,mid);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[0]=-1e16;
		x[n+1]=1e16;
		while(q--){
			cin>>b>>y>>r;
			d=1;
			int f=0;
			for(int i=fn(1,n),j=fn(1,n)-1;i<=n+1&&j>=0;){
				int cur;
				if(d==1) cur=i;
				else cur=j;
				if(abs(x[cur]-y)>r) break;
				r-=abs(x[cur]-y);
				y=x[cur];
				if(b<a[cur]){
					if(f) break;
					d=-d;
					f=1;
				}
				else{
					b+=a[cur];
					if(d==1) i++;
					else j--;
					f=0;
				}
			}
			cout<<b;
			if(q>0) cout<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
