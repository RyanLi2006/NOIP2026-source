#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
	ll k=0,f=1;
	int c=getchar();
	for(;!isdigit(c);c=getchar()){if(c=='-')f=-1;}
	for(;isdigit(c);c=getchar()){k=k*10+(c&15);}
	return k*f;
}
const ll inf=4e18;
const int maxn=5e5+100,maxq=6e5+100;
//struct query{
//	ll b,y,r;
//}q[maxq];
int c,t;
int n,Q;
ll a[maxn];
ll x[maxn]; 
ll ans[maxn];
//ll pre[maxn];
//ll d[maxn];//差分数组 
//void clea(){
//	memset(pre,0,sizeof(pre));
//	memset(d,0,sizeof(d));
//}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
//		clea();
		n=read();Q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}for(int i=1;i<=n;i++){
			x[i]=read();
		}
//		x[0]=x[1];
//		//处理前缀和和差分 
//		for(int i=1;i<=n;i++){
//			pre[i]=pre[i-1]+a[i];
//			d[i]=a[i]-a[i-1];
//		} 
		//输入询问 
		fill(ans,ans+1+n,0);
		for(int i=1;i<=Q;i++){
			ll b=read(),y=read(),r=read();
			int op=1;//方向为正
			int nxt=upper_bound(x+1,x+1+n,y)-x;
			if(nxt>n){
				ans[i]=b;
				continue;
			}
			ll L=nxt,R=nxt;//走过的区间闭区间
			int cnt=0;//碰壁次数
			r-=(x[nxt]-y);
			y=nxt; 
//			int tot=0;
			//他碰了一次壁后，后面可能就不会碰壁了所以要连续两次，才行 
			while(r>=0){
//				printf("	次数 %d\n",++tot);
//				printf("y %lld b %lld r %d\n",y,b,r);
				if(b>=a[y]){
					b+=a[y];
					cnt=0;
				}else{
					cnt++;
					if(op==1){
						R=y-1;
					}else if(op==-1){
						L=y+1;
					}
					op*=(-1);
				}
//				printf("cnt %d op %d\n",cnt,op);
				if(cnt==2)break;
				int nxtt=op==1 ? R+1 : L-1;
//				printf("nxt %d b %lld\n",nxt,b);
				if(nxtt<=0||nxtt>n){
					break;
				}
				r-=(abs(x[y]-x[nxtt]));
//				printf("r %lld\n",r);
				y=nxtt;
				R=max(y,R);
				L=min(y,L);
			}
//			printf("\n");
			ans[i]=b;
		}
//		printf("ans\n");
		for(int i=1;i<=Q;i++){
			printf("%lld ",ans[i]);
		}
		printf("\n");
		//特殊性质A
		//也不用特判了 
//		for(int i=1;i<=Q;i++){
//			if(q[i].y<=x[0]){
//				q[i].r-=(x[0]-q[i].y);
//				if(q[i].r<0){
//					printf("%lld\n",q[i].b);
//				}else{
//					x[0]=
//					for(int j=1;j<=n;j++){
//						if(x[j]-x[j-1]<=q[i].r&&a[j]<=q[i].b){
//							q[i].b+=a[j];
//						}else{
//							printf("%lld\n",q[i].b);
//						}
//					}
//				}
//			}
//		}
	}
}
/*
特殊性质C
前缀和，前缀和后看看
找到最多能到达的位置，后面直接通过时间判断 
特殊性质A
按r模拟 
模拟qn
按n模拟
qn
	停止条件，连续两次碰壁后就可以直接停止了
特殊性质D预处理所有后直接查询 
离线处理先处理y小的
直接到达 
从这个位置出发，打n个怪物所需r
needr[2100][2100] 
这个不行啊，还要考虑b 
*/
