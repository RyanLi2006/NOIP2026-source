#include<queue>
#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
int c,t,n,q,a[500005],x[500005];
queue<int> lf,rt;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){//一个挑战
		ll b,y,r,tt,my;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);//输入攻击力
		for(int i=1;i<=n;i++)
			scanf("%d",&x[i]);//输入魔坐标
		for(int i=1;i<=q;i++){
			while(!lf.empty())lf.pop();
			while(!rt.empty())rt.pop();//多测清空
			scanf("%lld%lld%lld",&b,&y,&r); 
			if(y<x[1])tt=0;//找坐标
			else if(y>x[n])tt=n;
			else for(int i=0;i<n;i++){
					if(x[i]<y&&x[i+1]>y){
						tt=i;
						break;
					}
				}
			for(int i=tt;i>=1;i--)//入队列
				lf.push(i);
			for(int i=tt+1;i<=n;i++)
				rt.push(i);
			bool fx=true;//方向
			if(rt.empty()){
				printf("%lld ",b);
				continue;
			}
			r=r-(x[++tt]-y);
			while(r>=0){
				if(c>=15&&c<=17){
					for(int i=1;i<=n;i++){
						if(x[i]-y<=r&&b>=a[i]){
							b+=a[i];r=r-(x[i]-y);y=x[i];
						}
						else break;
					}
					printf("%lld ",b);
				}
				else{
				
				
				
				
				
				if(fx){//战斗
					my=rt.front();//魔下标
					if(b>=a[my]){
						b+=a[my];
						rt.pop();
					}
					else{
						fx=(fx+1)%2;
//						if(c>=15&&c<=17)break;//特殊C
					}
				}
				else{
					my=lf.front();//魔下标
					if(b>=a[my]){
						b+=a[my];
						lf.pop();
					}
					else fx=(fx+1)%2;
				}
				if(fx){//移动
					if(rt.empty())break;
					my=rt.front();
					r=r-(x[my]-x[tt]);
					tt=my;
//					printf("%lld ",tt);
				}
				else{
					if(lf.empty())break;
					my=lf.front();
					r=r-(x[tt]-x[my]);
					tt=my;
//					printf("%lld ",tt);
				}
				
				
				
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
