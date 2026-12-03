#include<bits/stdc++.h>
using namespace std;
int t,n,q,a[500005],x[500005];
int v[500005];
void ff1(){
	long long b,r;
	int y,k,u,mx,mn,gg;
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		mx=-1e9,mn=1e9;
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
			mx=max(mx,x[i]);
			mn=min(mn,x[i]);
		}
		while(q--){
			memset(v,0,sizeof(v));
			scanf("%lld%d%lld",&b,&y,&r);
			k=lower_bound(x+1,x+n+1,y)-x;u=1;gg=0;
			while(r--){
				if(y>mx&&u==1)break;
				if(y<mn&&u==-1)break;
				if(gg==2)break;
				y+=u;
				if(y==x[k]){
					if(v[k])continue;
					if(b>=a[k]){
						b+=a[k];
						v[k]=1;k+=u;gg=0;
					}else{
						gg++;u=-u;k+=u;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
}
void ff2(){
	long long b,r;
	int y,k;
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		while(q--){
			scanf("%lld%d%lld",&b,&y,&r);
			r=r-x[1]+y;
			if(r<0){
				printf("%lld ",b);
				continue;
			}
			if(b>=a[1]){
				b+=a[1];
				k=1;
			}else{
				printf("%lld ",b);
				continue;
			}
			while(r>0&&k+1<=n){
				r=r-x[k+1]+x[k];
				if(r<0){
					break;
				}
				if(b>=a[1]){
					b+=a[1];
					k++;
				}else break;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
}
int ne[500005][4];
void ff3(){
	long long b,r;
	int y,k,u,gg,fr;
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		while(q--){
			for(int i=1;i<=n;i++){
				ne[i][0]=i-1;
				ne[i][2]=i+1;
			}
			ne[1][0]=ne[n][2]=0;
			scanf("%lld%d%lld",&b,&y,&r);
			k=lower_bound(x+1,x+n+1,y)-x;
			if(k==n+1){
				printf("%lld ",b);
				continue;
			}
			if(x[k]-y>r){
				printf("%lld ",b);
				continue;
			}
			r=r-x[k]+y;
			u=1;
			gg=0;
			while(1){
				if(ne[k][0]==0&&u==-1)break;
				if(ne[k][2]==0&&u==1)break;
				r=r-abs(x[ne[k][u+1]]-x[k]);
				fr=k;
				k=ne[k][u+1];
				if(r>=0){
					if(b>=a[k]){
						b+=a[k];
						ne[fr][u+1]=ne[k][u+1];
						ne[ne[k][u+1]][-u+1]=fr;
						gg=0;
					}else{
						u=-u;
						gg++;
					}
				}else{
					break;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c;
	scanf("%d%d",&c,&t);
	if(1==c||(4<=c&&c<=6)){
		ff1();
		return 0;
	}
	if(c==2){
		ff3();
		return 0;
	}
	if(15<=c&&c<=17){
		ff2();
		return 0;
	}
	ff1();
	return 0;
}
