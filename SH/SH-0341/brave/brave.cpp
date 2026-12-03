#include<bits/stdc++.h>
#define int long long
using namespace std;
struct Work{
	int b,y,r;
}man[500010];
int c,t,a[500010],a0[500010],x[500010];
int f(int y,int n){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(x[mid]<=y) l=mid+1;
		else r=mid;
	}
	return r;
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++) scanf("%lld",&a0[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		for(int i=1;i<=m;i++){
			for(int i=1;i<=n;i++) a[i]=a0[i];
			scanf("%lld%lld%lld",&man[i].b,&man[i].y,&man[i].r);
			int ny=man[i].y, t=0, dir=1;
			int flag=0,p=f(ny,n);
			int p1,p2,p0=0;
			while(t<=man[i].r){
				if(ny==x[p] && a[p]>0){
					if(man[i].b>=a[p])	man[i].b+=a[p],a[p]=0;
					else dir=0-dir,p+=dir;
					while(a[p]==0){
						p+=dir;
						if(p<=0 || p>n){
							flag=1;
							break;
						}
					}
				}
				if(p==p1 || p==p2) p0++; 
				else p0=0;
				if(p0>=10) break;
				if(flag==1) break;
//				cout<<t<<" "<<ny<<" "<<man[i].b<<" "<<p<<endl;
				if(dir==1 && ny>x[n]) break;
				if(dir==-1 && ny<x[1]) break;
				if(dir==1) t+=x[p]-ny,ny=x[p],p1=p;
				else t+=ny-x[p],ny=x[p],p2=p;
			}
			printf("%lld ",man[i].b); 
		}
		printf("\n");
	}
	return 0;
}
