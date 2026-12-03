#include<bits/stdc++.h>
using namespace std;
#define int long long 
int C,t,n,q;
int a[signed(5e5+10)],x[signed(5e5+10)],vis[signed(5e5+10)];
int addl[signed(5e5+10)],addf;

struct ch{
	int b,y,r;
}c[signed(5e5+100)];

signed  main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>t;
	
	while(t--){
		
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){
			cin>>c[i].b>>c[i].y>>c[i].r;
		}
		
		
		for(int p=1;p<=q;p++){
			
			for(int i=0;i<addf;i++)vis[addl[i]]=0;
			addf=0;
			
			if(c[p].y>x[n]) {
				cout<<c[p].b<<" ";
				continue;
			}
			int l=0,r=n+1;
			while(l+1<r){
				int mid=l+r>>1;
				if(x[mid]<c[p].y) l=mid;
				else r=mid;
			}
			int now=r;
			int att=c[p].b,de=1;
			if(c[p].r < x[r]-c[p].y){
				cout<<att<<" ";
				continue;
			}
			
			c[p].r-=(x[r]-c[p].y);
			if(c[p].r==0) att+=(c[p].b>=a[r]?a[r]:0); 
			while(c[p].r)
			{
				if(de==1)
				{
					if(r==n+1) {
						break;
					}
					else if(att == vis[r]){
						break;
					} 
					if(c[p].r >= x[r]-x[now])c[p].r-=(x[r]-x[now]);
					else c[p].r=0;
					if(att<a[r]){
						vis[r]=att;
						de=0;
					} 
					else {
						addl[addf++]=r;
						att+=a[r],r++;
						while(c[p].r >= x[r]-x[r-1] && c[p].r>0 && att>=a[r] && r<n+1){
							att+=a[r];
							c[p].r-=(x[r]-x[r-1]);
							addl[addf++]=r;
							r++;
							
						}
						if(c[p].r<x[r]-x[r-1])c[p].r=0;
					}
				    if(r==n+1) break;
					vis[r]= att;
					de=0;
					now=r;
				}
		    	else
				{
		    		if(l==0){
		    			break;
					}
					if(att == vis[l]){
						break;
					}
					if(c[p].r>=x[now]-x[l]) c[p].r-=(x[now]-x[l]);
					else c[p].r=0;
					if(att<a[l]){
						vis[l]=att;
						de=1;
					}
					else{
						addl[addf++]=l;
						att+=a[l];l--;
						while(c[p].r>=x[l]-x[l+1] && l>0 && att>=a[l] && c[p].r>0){
							att+=a[l];
							c[p].r-=x[l]-x[l+1];
							addl[addf++]=l;
							l--;
						}
						if(c[p].r<x[l]-x[l+1]) c[p].r=0;
					}
		    		if(l==0) break;
		    		de=1;
		    		vis[l]=att;
		    		now=l;
				}
			}
			cout<<att<<" ";
		}
		cout<<endl;
	} 
	return 0; 
} 
