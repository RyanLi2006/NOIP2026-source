#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,sum[500005];
struct node{
	long long w,pos;
}a[500005];
struct edge{
	long long b,y,x,ans,id;
}h[500005];
bool cmp(node x,node y){
	return x.pos<y.pos;
}
bool cmp2(edge u,edge v){
	return u.b<v.b;
}
bool cmp3(edge u,edge v){
	return u.id<v.id;
}
long long erfen(long long check){
	long long l=0,r=n+1;
	while(l<r){
		long long mid=(l+r)/2;
		if(a[mid].pos<check){
			l=mid+1;
		}else{
			r=mid;
		}
	}
	return l;
}
long long erfen2(long long check,long long r){
	long long l=0;
	while(l<r){
		long long mid=(l+r+1)/2;
		if(a[mid].pos>check){
			r=mid-1;
		}else{
			l=mid;
		}
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].w);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].pos);
		}
		a[0].pos=-1000000001;
		a[n+1].pos=1000000001;
		sort(a+1,a+n+1,cmp);
		if(c<=9){
			long long b=0,y=0,x=0;
			for(int i=1;i<=q;i++){
				scanf("%lld%lld%lld",&b,&y,&x);
				long long r=erfen(y);
				long long l=r-1;
				bool f=0;
				while(1){
					if(a[r].w>b&&a[l].w>b)break;
					if((f==1&&l<=0)||(f==0&&r>n))break;
					if(!f){
						if(a[r].w<=b){
							b+=a[r].w;
							x-=a[r].pos-y;
							if(x<0){
								b-=a[r].w;
								break;
							}
							y=a[r].pos;
							r++;
						}else{
							f=1;
							x-=a[r].pos-y;
							if(x<0){
								break;
							}
							y=a[r].pos;
						}
					}else{
						if(a[l].w<=b){
							b+=a[l].w;
							x-=y-a[l].pos;
							if(x<0){
								b-=a[l].w;
								break;
							}
							y=a[l].pos;
							l--;
						}else{
							f=0;
							x-=y-a[l].pos;
							if(x<0){
								break;
							}
							y=a[l].pos;
						}
					}
				}
				printf("%lld ",b);
			}
			printf("\n");
		}else if(c==0||(c>=15&&c<=17)){
			for(int i=1;i<=n;i++){
				sum[i]=sum[i-1]+a[i].w;
			}
			for(int i=1;i<=q;i++){
				scanf("%lld%lld%lld",&h[i].b,&h[i].y,&h[i].x);
				h[i].id=i;
			}
			h[0]={0,0,0,0,0};
			sort(h+1,h+q+1,cmp2);
			long long r=1,bx=0;
			for(int i=1;i<=q;i++){
				bx+=h[i].b-h[i-1].b;
				while(r<=n){
					if(a[r].w<=bx){
						bx+=a[r].w;
						r++;
					}else{
						break;
					}
				}
				if(a[r-1].pos<=h[i].y+h[i].x){
					h[i].ans=bx;
				}else{
					long long d=erfen2(h[i].y+h[i].x,r-1);
					h[i].ans=sum[d]+h[i].b;
				}
			}
			sort(h+1,h+q+1,cmp3);
			for(int i=1;i<=q;i++){
				printf("%lld ",h[i].ans);
			}
			printf("\n");
		}
	}
	return 0;
}
