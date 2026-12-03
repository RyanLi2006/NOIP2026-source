#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
ll a[N],pa[N];
int x[N],f[N];
int n,q;
int find(int y){
	int l=0,r=n+1,mid,res=0;
	while(l<=r){
		mid=(l+r)>>1;
		if(x[mid]<y){
			l=mid+1;
		}else{
			r=mid-1;
			res=mid;
		}
	}
	return res;
}
void s1(ll b,int y,ll r,int k){
	int inx;
	if(y<x[1])inx=x[1];
	else inx=find(y);
	int d=1;
	while(r>0){
//		printf("(%lld %d %lld)",r,inx,b);
		if(abs(x[inx]-y)>r)break;
		r-=abs(x[inx]-y);
		y=x[inx];
		if(b>=a[inx]){
			b+=a[inx];
			inx+=d;
		}else{
			d=-d;
			if(f[inx]==0)f[inx]=k;
			else if(f[inx]==k){
				break;
			}
			inx+=d;
		}
		if(inx==0||inx>n)break;
	}
	printf("%lld",b);
}
void s2(ll b,int y,ll r){
	int low=0,high=n+1,mid,res;
	while(low<=high){
		mid=(low+high)>>1;
		if(x[mid]-y<=r&&(b+2*pa[mid]>=pa[mid+1])){
			res=mid;
			low=mid+1;
		}else{
			high=mid-1;
		}
	}
	printf("%lld",b+pa[res+1]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			pa[i]=pa[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		for(int i=1;i<=q;i++){
			int y;
			ll b,r;
			scanf("%lld %d %lld",&b,&y,&r);
			if(y>x[n]){
				printf("%lld",b);
			}else if(y<x[1]){
				s2(b,y,r);
			}else if(n<=2000||r<=1000){
				s1(b,y,r,i);
			}
			if(i==q)printf("\n");
			else printf(" ");
		}
	}
	return 0;
}
