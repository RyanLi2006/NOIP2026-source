#include <bits/stdc++.h>
using namespace std;
int a[500050],x[500050];
int erfen(int sx,int n){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]>sx){
			r=mid-1;
		}else{
			ans=mid;
			l=mid+1;
		}
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int xs=1;xs<=n;xs++){
			scanf("%d",&a[xs]);
		}
		for(int xs=1;xs<=n;xs++){
			scanf("%d",&x[xs]);
		}
		while(q--){
			int b,y;
			long long ti;
			scanf("%d%d%lld",&b,&y,&ti);
			int l=erfen(y,n),r=l+1;
			long long ans=b;
			if(y<x[1]){
				int lx=y;
				for(int xs=1;xs<=n;xs++){
					ti-=x[xs]-lx;
					if(ti<0)break;
					if(ans<a[xs])break;
					ans+=a[xs];
					lx=x[xs];
				}
			}else if(y>x[n]){
				ans=b;
			}else{
				int lx=y,rx=y;
				while(true){
					bool p1=0,p2=0;
					while(r<=n){
						ti-=x[r]-rx;
						rx=x[r];
						if(ti<0)break;
						if(ans<a[r])break;
						p1=1;
						ans+=a[r];
						r++;
					}
					if(ti<0)break;
					if(r>n)break;
					ti-=x[r]-lx;
					while(l>0){
						ti-=lx-x[l];
						lx=x[l];
						if(ti<0)break;
						if(ans<a[l])break;
						p2=1;
						ans+=a[l];
						l--;
					}
					if(ti<0)break;
					if(l==0)break;
					ti-=x[r]-x[l];
					if(p1==0&&p2==0)break;
				}
			}
			printf("%lld ",ans);
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
