#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[5005];
int fst(int x,int y){
	int rt=1;
	while(y){
		if(y&1) rt=1ll*rt*x%mod;
		x=1ll*x*x%mod;
		y>>=1;
	}
	return rt;
}
//1-2
int pw[7],vis[200005],ans[105];
int qry(int x,int y){
	return (x/pw[y-1])%(n+1);
}
void work(int val){
	if(vis[val]) return;
	vis[val]=1;
	int sum=0;
	for(int i=1;i<=n;i++) sum+=qry(val,i);
	ans[sum]++;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			int now1=val,now2=val;
			for(int k=i;k<=j;k++){
				now1-=qry(val,k)*pw[k-1];now2-=qry(val,k)*pw[k-1];
				now1+=i*pw[k-1];now2+=j*pw[k-1];
			}
			work(now1);work(now2);
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		if(c<=2){
			int s=0;
			pw[0]=1;
			for(int i=1;i<=n;i++) pw[i]=pw[i-1]*(n+1);
			for(int i=1;i<=n;i++) s=s+a[i]*pw[i-1];
			for(int i=0;i<=pw[n];i++) vis[i]=0;
			for(int i=0;i<=n*n;i++) ans[i]=0;
			work(s);
			int out=0;
			for(int i=0;i<=n*n;i++){
				out=out+1ll*ans[i]*fst(p,i)%mod;
				if(out>=mod) out-=mod;
			}
			printf("%d\n",out);
		}
	}
	return 0;
}
