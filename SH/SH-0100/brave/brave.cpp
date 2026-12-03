#include<iostream>
#include<cstdio> 
#include<algorithm>
using namespace std;
int c,t,n,q,a[500010],x[500010]={-1e9-5},y,l,flag,r;
long long ti,b;
long long f(){
	while(ti){
		if(ti-x[r+1]+x[r]<0||r>=n)return b;
		ti-=x[r+1]-x[r];
		r++;
		if(a[r]>b){
			if(ti-x[r]+x[l]<0)return b;
			ti-=x[r]-x[l];
			while(ti){
				if(ti-x[l]+x[l-1]<0||l<=1)return b;
				ti-=x[l]-x[l-1];
				l--;
				if(a[l]>b)return b;
				b+=a[l];
			}
			if(ti-x[r]+x[l]<0)return b;
			ti-=x[r]-x[l];
			if(a[r]>b)return b;
		}b+=a[r];
	}return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d",a+i);
		for(int i=1;i<=n;i++)scanf("%d",x+i);
		while(q--){
			scanf("%lld%d%lld",&b,&y,&ti);
			l=lower_bound(x,x+n+1,y)-x;
			r=l-1;
			ti+=y-x[r];
			printf("%lld ",f());
		}printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

