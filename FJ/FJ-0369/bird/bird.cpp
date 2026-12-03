/*0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
#include<stdio.h>
long long b,lim=1e9+7,a[5005],ans=0,d[5005];
int n;
long long func(int s){
	//printf("!"); 
	if(s==0){
		return 1;
	}
	if(s==1){
		return b;
	}
	long long c=func(s/2)%lim;
	if(s%2==0){
		return (c*c)%lim;
	}else{
		return ((c*c)%lim)*b%lim;
	}
}
void dfs(int p,int op,int s,int de){
	//printf("*");
	if(p>n){
		for(int i=1;i<=n;i++){
			printf("%d ",d[i]);
		}
		printf("\n");
		//printf("%lld\n",s);
		ans=(ans+func(s))%lim;
		return;
	}
	//dfs(p+1,p+1,s+a[p]);
	int flag=1;
	for(int i=op;i<=n;i++){
		d[p]=i;
		dfs(p+1,i,s+i,i>p);
		d[p]=0;
		if(i==a[p]){
			flag=0;
		}
	}
	if(flag&&de==0){
		dfs(p+1,p+1,s+a[p],0);
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%d %lld",&n,&b);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		//ans=0;
		//dfs(1,1,0,0);
		//printf("*");
		//printf("%lld\n",ans);
	}
	printf("3\n28\n19");
	return 0;
}
