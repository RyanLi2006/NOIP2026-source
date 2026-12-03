#include<bits/stdc++.h>
using namespace std;
int a[500010],x[500010],n;
int w[500010],v[500010];
int he[500010];
int find(int d){
	int l=1,r=n,best=n+1;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]>=d){
			best=mid;
			r=mid-1;
		}else l=mid+1;
	}
	return best;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("in.txt","r",stdin);
//	freopen("out.txt","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		for(int i=1;i<=n;i++) he[i]=he[i-1]+a[i];
		for(int i=1;i<=n;i++) w[i]=max(w[i-1]-a[i],a[i]);
		v[n+1]=0;
		for(int i=n;i>=1;i--) v[i]=max(v[i+1]-a[i],a[i]);
		while(q--){
			int y;
			long long b,u;
			scanf("%lld%d%lld",&b,&y,&u);
			int p=find(y);
			u-=x[p]-y;
			if(u<0){
				printf("%lld ",b);
				continue;
			}
			int f=1,l=p-1,r=p;
			while(b<v[p]){
				int flag=0;
				while(a[r]<=b&&u>=0&&r<=n){
					b+=a[r];
					++r;
					u-=x[r]-x[p];
					p=r;
					flag=1;
				}
				f=-1;
				u-=x[p]-x[l];
				p=l;				
				if(u<0) break;
				if(r>n){
					u=-1;
					break;
				}
				if(b>=w[p]) break;
				while(a[l]<=b&&u>=0&&l>=1){
					b+=a[l];
					--l;
					u-=x[p]-x[l];
					p=l;
					flag=1;
				}
				f=1;
				u-=x[r]-x[p];
				p=r;				
				if(u<0) break;
				if(l<0){
					u=-1;
					break;
				}
				if(flag==0){
					u=-1;
					break;
				}
			}
			if(u>=0){
				if(f==1){
					int e=find(x[p]+u);
					if(x[e]-x[p]==u) b+=he[e]-he[p-1];
					else b+=he[e-1]-he[p-1];
				}else{
					b+=he[p]-he[find(x[p]-u)-1];
				}				
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
/*
0 1
6 1
2 2 30 1 1 1
-6 -4 -2 0 2 4
2 -7 1000
*/