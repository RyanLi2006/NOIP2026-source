#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=2e5+2;
int c,t;
struct ma{
    ll a,x;//怪的攻击力，怪的坐标 
}M[MAXN];
bool cmp1(ma x,ma y){
	return x.x<y.x ;
}
struct exm{
	ll b,y,r;//初始攻击力，初始坐标，时限 
}Q[MAXN];
ll ans[MAXN];
//C
ll mx[MAXN],sum[MAXN];//前i中最大的下标，前i个的和
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	bool flag=((c==0)?true:false); //是否为测试样例 
		//暴力模拟
	while(t--){
		int n,q;
		//in
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		 	scanf("%lld",&M[i].a);
		for(int i=1;i<=n;i++)
			scanf("%lld",&M[i].x);
		for(int i=1;i<=q;i++)
		 	scanf("%lld%lld%lld",&Q[i].b,&Q[i].y,&Q[i].r);
		
		sort(M+1,M+1+n,cmp1);
		M[n+1].x=M[n].x+1;
		//slove1暴力 
		if(c==1||c==4||c==5||flag){
			for(int i=1;i<=q;i++){
     		 	ll B=Q[i].b,Y=Q[i].y,R=Q[i].r;
			 	int l=1,r=n+1;
			 	while(l<r){
			 		int mid=(l+r)/2;
			 		if(M[mid].x<Y) l=mid+1;
			 		else r=mid;
				}
				int idl=l-1,idr=l;//反方向打怪进度，正方向打怪进度 
			//	printf("|%d %d|",idl,idr);
				bool face=true;//面向正 
				while(1){ 
		     		//两边都打不过 
					if(M[idl].a>B&&M[idr].a>B) break;
					if(face){
						//朝正
						//已经没怪 
						if(idr>n) break;
						//时间不够 
						if(M[idr].x-Y>R) break; 
						//有怪
						//可以打 
				//		printf("|%d %d %d| ",M[idr].a,M[idr].x,B);
						if(M[idr].a<=B){
							B+=M[idr].a;
							R-=(M[idr].x-Y);
							Y=M[idr].x;
							idr++;
						}else{
							face=false;
							R-=(M[idr].x-Y);
							Y=M[idr].x;
						}
					}else{
						//朝反 
						//已经没怪 
						if(idl<1) break;
						//时间不够 
						if(Y-M[idl].x>R) break; 
						//有怪
						//可以打 
						if(M[idl].a<=B){
							B+=M[idl].a;
							R-=(Y-M[idl].x);
							Y=M[idl].x;
							idl--;
						}else{
							face=true;
							R-=(Y-M[idl].x);
							Y=M[idl].x;
						}
					}
			//		printf("_%d %d_",face,R);
				}
				ans[i]=B; 
	    	}
		}
		//C
		if(c==15|c==16||c==17){
			for(int i=1;i<=n;i++)
				sum[i]=sum[i-1]+M[i].a;
			for(int i=1;i<=n;i++)
				if(M[i].a>M[mx[i-1]].a)
					mx[i]=i;
		//	printf("%d",q);
			for(int i=1;i<=q;i++){
				ll B=Q[i].b,Y=Q[i].y,R=Q[i].r;
				//在时间内最多打到多少个 
				int l1=0,r1=n;
				while(l1<r1){
					int mid=(l1+r1+1)/2;
					if(M[mid].x-Y>R) r1=mid-1;
					else l1=mid;
				} 
				//想攻击力 
				int l2=0,r2=l1;
				while(l2<r2){
					int mid=(l2+r2+1)/2;
					if(sum[mx[mid]-1]+B<M[mx[mid]].a) r2=mid-1;
					 else l2=mid;
				}
				ans[i]=l2;
			}
		}
		for(int i=1;i<=q;i++){
			printf("%lld ",ans[i]);
		}
		printf("\n");
	} 
}
