#include<bits/stdc++.h>
using namespace std;
const int N=500010;
int c,t,n,m,a[N],x[N],b,y,rr,pre;
int find(int op,long long z){
	int l=1,r=n;
	if(op==2){
		while(l<r){
			int mid=(l+r)>>1;
			if(x[mid]>=z)r=mid;
			else l=mid+1;
		}
	}
	else{
		while(l<r){
			int mid=(l+r+1)>>1;
			if(x[mid]<=z)l=mid;
			else r=mid-1;
		}
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int z=1;z<=m;z++){
			cin>>b>>y>>rr;
			pre=0;
			if(y>x[n]){
				cout<<b<<endl;
				continue;
			}
			int ks,js,l;
			while(find(1,y+rr)>pre){
				ks=find(2,y),js=find(1,y+rr);
				l=0;
				if(a[ks]>b)l=ks;
				else{
					for(int i=ks+(pre==0?0:1);i<=js;i++){
						b+=a[i];
						a[i]=0;
						if(b<a[i+1]){
							l=i;
							break;
						}
					}
				}
				
				if(l==0)break;
				rr-=x[l]-y;
				y=x[l];
				js=find(2,y-rr);
				if(js>=ks)break;
				ks=l;
				l=0;
				ks--;
				rr-=x[ks+1]-x[ks];
				if(a[ks]>b)l=ks;
				else{
					for(int i=ks;i>=js;i--){
						b+=a[i];
						a[i]=0;
						if(b<a[i-1]){
							l=i;
							break;
						}
					}
				}
				if(l==0)break;
				rr-=y-x[l];
				y=x[l];
				pre=ks;
			}
			cout<<b<<endl;
		}
	}
	return 0;
} 