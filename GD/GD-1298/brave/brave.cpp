#include<iostream>
#include<cstdio>
using namespace std;
int c,asdf;
int n,q;
long long a[500005],x[500005];
void slove(){
	scanf("%d %d",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&x[i]);
	}
	for(int i=1;i<=q;i++){
		int y,l,r;
		long long b,t;
		scanf("%lld %d %lld",&b,&y,&t);
		int L=0,R=n+1;
		while(L+1<R){
			int mid=(L+R)/2;
			if(y<x[mid])R=mid;
			else L=mid;
		}
		l=L; 
		r=L+1;
		bool f=true;
		while(t>=0){
			if(b<a[r]&&b<a[l])break;
			if(f){
				if(b>=a[r]){
					t=t-(x[r]-y);
					if(t<0)break;
					b=b+a[r];
					y=x[r];
					r++;
					if(r>n)break;
				}else{
					t=t-(x[r]-y)+1;
					y=x[r]-1;
					f=!f;
				}
			}else{
				if(b>=a[l]){
					t=t-(y-x[l]);
					if(t<0)break;
					b=b+a[l];
					y=x[l];
					l--;
					if(l<1)break;
				}else{
					t=t-(y-x[l])+1;
					y=x[l]+1;
					f=!f;
				}
			}
		}
		printf("%lld ",b);
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&asdf);
	for(int i=1;i<=asdf;i++){
		slove();
	}
	return 0;
}
