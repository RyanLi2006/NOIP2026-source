#include <bits/stdc++.h>
//#define ll long long
using namespace std;
const int N=5e5+10;
const int inf=0x3f3f3f3f;
int c,t,n,q;
long long x[N],a[N],sum[N];
int cnt=0,nowt=4;
struct node{
	long long y,b,r;
	int id;
}C[N];
long long ansc[N];
bool cmp(node x,node y){return x.b<y.b;}
void solveC(){
	for(int i=1;i<=n;i++){
		scanf("%lld%lld%lld",&C[i].b,&C[i].y,&C[i].r);
		C[i].id=i;
	}
	sort(C+1,C+q+1,cmp);
	int p=1;
	for(int i=1;i<=q;i++){
		int maxn=upper_bound(x+1,x+n+1,C[i].y+C[i].r)-x;
//		while(L<=R){
//			int mid=L+R>>1;
//			if(sum[mid-1]+b<a[mid])p=mid,R=mid-1;
//			else L=mid+1;
//		}
		while(sum[p-1]+C[i].b>=a[p])p++;
		C[i].b+=sum[min(p,maxn)-1];
		ansc[C[i].id]=C[i].b;
	}
	for(int i=1;i<q;i++)printf("%lld ",ansc[i]);
	printf("%lld\n",ansc[q]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
//	c=15;
	while(t--){
		cnt++;
		scanf("%d%d",&n,&q);
//		if(cnt==10235)cout<<nowt<<"\n";
//		nowt+=q+3;
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		a[0]=a[n+1]=0;
//		if(cnt==10235){
//			printf("%d %d\n",n,q);
//			for(int i=1;i<=n;i++)cout<<a[i]<<" ";
//			printf("\n");
//			for(int i=1;i<=n;i++)cout<<x[i]<<" ";
//			printf("\n");

//			printf("%d %d\n",n,q);
//			for(int i=1;i<=n;i++)printf("%lld ",&a[i]);
//			printf("\n");
//			for(int i=1;i<=n;i++)printf("%lld ",&x[i]);
//			printf("\n");
//			cout<<x[1]<<"\n";
//		}
		if(c>=15){
			solveC();
			continue;
		}
		while(q--){
			int d=1;
			long long r,b,y;
			bool flag=0;
			scanf("%lld%lld%lld",&b,&y,&r);
//		if(cnt==10235){
//			printf("%lld %d %lld\n",b,y,r);
//		}
			int R=upper_bound(x+1,x+n+1,y)-x,L=R-1;
			while(1){
//			if(cnt==10235)printf("mid:%d %d %lld %d %d %lld %lld %lld\n",L,R,b,d,y,r,(d==1)?x[R]:x[L],(d==1)?x[R]-y:y-x[L]);
//				if(cnt==10235)cout<<x[1]<<" ";
//		if(cnt==10235){
//			printf("%d %d\n",n,q);
//			for(int i=1;i<=n;i++)printf("%lld ",&a[i]);
//			printf("\n");
//			for(int i=1;i<=n;i++)printf("%lld ",&x[i]);
//			printf("\n");
//		}
				if((d==1&&R>=n+1)||(d==-1&&L<=0))break;
				if(d==1){
				//	if(x[R]-y>r)break;
					r-=x[R]-y;
					if(r<0)break;
					y=x[R];
					if(b>=a[R]){
						b+=a[R];
						R++;
						flag=0;
					}
					else {
						if(flag)break;
						d=-1;
						flag=1;
					}
				}
				if(d==-1){
					r-=y-x[L];
					if(r<0)break;
					y=x[L];
					if(b>=a[L]){
						b+=a[L];
						L--;
						flag=0;
					}
					else {
						if(flag)break;
						d=1;
						flag=1;
					}
				}
			}
			if(q)printf("%lld ",b);
			else printf("%lld\n",b);
		//	if(cnt==10235)//cout<<b<<"\n";
		//	printf("%lld\n",b);
		}
		//printf("\n");
	}
	return 0;
}

