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
const int maxn=5100,mod=1e9+7;
int c,t;
int n,p;
int a[maxn];
ll pw[maxn];
ll tmp[maxn];
ll summ=0;
ll ans=0;
ll quikp(ll a,ll p){
	ll res=1;
	while(p){
		if(p&1){
			res=res*a%mod;
		}
		p>>=1;
		a=a*a%mod;
	}
	return res;
}
void dfs(int pos,int x){//已经搞完这一位了 
	if(pos>=n){
		ans=(ans+quikp(p,summ))%mod;
//		printf("tmp\n");
//		for(int i=1;i<=n;i++){
//			printf("%lld ",tmp[i]);
//		}printf("\n");
//		printf("res %lld sum %lld \n",quikp(p,summ),summ);
		return;
	}
	for(int i=(a[pos+1] ? 1 : 0);i<=n;i++){
		summ=(summ+i)%mod;
		
		tmp[pos+1]=i;
		
		dfs(pos+1,i);
		summ=((summ-i)%mod+mod)%mod;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	//初始化pw
	pw[0]=1;
	for(int i=1;i<maxn;i++){
		pw[i]=pw[i-1]*2%mod;
	}
	while(t--){
//		printf("t %d\n",t);
		n=read(),p=read();
		ll sum=0;
		bool B=1;//特殊性质B 
		ll suma=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			suma=(suma+a[i])%mod;
			sum=(sum+ pw[(a[i]) ? n : (n+1)])%mod;
//			printf("pw %d\n",(a[i]) ? n : (n+1));
			if(a[i])B=0;
		}
//		printf("sum %lld\n",sum);
		if(p==1){
			printf("%lld\n",sum-1);
			continue;
		}if(B){
			
		}
		//暴力
		ans=0;//便利所有可能性
		summ=0; 
		dfs(0,0);//正在搞0 
//		ans=((ans-quikp(p,suma))%mod+mod)%mod;
		printf("%lld\n",ans);
//		printf("\n");
	}
}
/*
//这个修改特别广泛
所以有2^n种
每个值可能的值的范围可能[1,n]或[0,n] 
大概 
*/
