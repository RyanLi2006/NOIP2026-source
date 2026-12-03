#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[500005];
int x[500005];
int y;
long long b,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		//怀疑这里可以预处理优化时间复杂度 
		while(q--){
			scanf("%lld %d %lld",&b,&y,&r);
			if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			long long time=0;
			int flag=0,op=1,killed=0;
			int s=lower_bound(x+1,x+n+1,y)-x;
			time+=x[s]-y;
			while(time<=r){
				if(a[s]<=b){
					killed++;
					flag=0;
					b+=a[s];
					time+=abs(x[s+op]-x[s]);
					s=s+op;
				}else{
					if(op==1){
						op=-1;
					}else{
						op=1;
					}
					flag++;
					time+=abs(x[s+op*(killed+1)]-x[s]);
					s=s+op*(killed+1);
				}
				if(s>n || s<1 || flag==2){
					break;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
}//此代码时间复杂度（也许是？）〇(tQN),不是一般的大
//怀疑可以dp或贪心（坐标是单调递增 的 
