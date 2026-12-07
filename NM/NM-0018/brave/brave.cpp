#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int N=2e5+5;
int n,q;
struct node{
	int a;
	int x;
};
node a[N];
int x2[N];
long long a2[N];
int f(int l,int r,int y){
	if(l==r){
		return l;
	}
	int mid=(l+r)>>1;
	if(a[mid].x>=y){
		return f(l,mid,y);
	}else{
		return f(mid+1,r,y);
	}
} 
int f2(int l,int r,int y){
	if(l==r){
		return l;
	}
	int mid=(l+r)>>1;
	if(a[mid].a>=y){
		return f2(l,mid,y);
	}else{
		return f2(mid+1,r,y);
	}
} 
int f3(int l,int r,int y){
	if(l==r){
		return l;
	}
	int mid=(l+r)>>1;
	if(a[mid].x>y){
		return f3(l,mid,y);
	}else{
		return f3(mid+1,r,y);
	}
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i].a);
			a2[i]=a2[i-1]+a[i].a;
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i].x);
			x2[i]=x2[i-1]+a[i].x;
		}
		a[n+1].x=1e9+5;
		if(c==15||c==16||c==17){
			long long maxx=0;
			for(int i=1;i<=n;i++){
				maxx=max(maxx,a[i].a-a2[i-1]);
				a[i].a=maxx;
			}
		}
		while(q--){
			long long b,z;
			int y;
			scanf("%lld%d%lld",&b,&y,&z);
			if(c==15||c==16||c==17){
				int r=f2(1,n+1,b);
				int ll=a[r-1].x;
				if(y+z<ll){
					r=f3(1,n+1,y+z);
				}
				printf("%lld ",a2[r-1]+b);
			}else{
				int r=f(1,n+1,y);
			int l=r-1;
			bool o=1;
			int k=0;
			z-=a[r].x-y;
			while(z>=0&&l>=0&&r<=n&&k<2){
				if(o){
					if(b>=a[r].a){
						b+=a[r].a;
						r++;
						z-=a[r].x-a[r-1].x;
						k=0;
					}else{
						o=0;
						z-=a[r].x-a[l].x;
						k++;
					}
				}else{
					if(b>=a[l].a){
						b+=a[l].a;
						l--;
						z-=a[l+1].x-a[l].x;
						k=0;
					}else{
						o=0;
						z-=a[r].x-a[l].x;
						k++;
					}
				}
			}
			printf("%lld ",b);
			}
		}
		printf("\n");
	}
	return 0;
}
