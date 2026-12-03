//T1 - chord
#include<cstdio>
const long long P = 1e5 + 5;
const long long INF = 1e18;
struct prim{
	long long p;
	long long sum;
};
prim xx[30];
long long c,T,a,b,xs,ps,p[P],vis[P],chos[30];
long long ans;
inline long long minn(long long x,long long y){
	return x<y?x:y;
}
inline void dfs(long long ind,long long d){
	if(ind>xs){
		long long xmin=((a+d-1)/d)*d-a;
		long long res=1ll*(a+xmin)/d*(b+xmin);
		ans=minn(ans,res);
		return ;
	}
	long long tmp=d;
	for(long long i=0;i<=xx[ind].sum;i++){
		dfs(ind+1,tmp);
		tmp*=xx[ind].p;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	for(long long i=2;i<P;i++){
		if(vis[i]==0){
			p[++ps]=i;
		}
		else{
			continue;
		}
		for(long long j=1ll*i*i;j<P;j+=i){
			vis[j]=1;
		}
	}
	while(T--){
		ans=INF;xs=0;
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b){long long tmp=a;a=b;b=tmp;}
		long long fm=b-a,now=1;
		for(;now<=ps && p[now]<=fm;now++){
			if(fm%p[now]==0){
				xx[++xs].p=p[now];
				xx[xs].sum=0;
			}
			while(fm%p[now]==0){
				fm/=p[now];
				xx[xs].sum++;
			}
		}
		if(fm>1){
			xx[++xs].p=fm;
			xx[xs].sum=1;
		}
		dfs(1,1);
		printf("%lld\n",ans);
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
