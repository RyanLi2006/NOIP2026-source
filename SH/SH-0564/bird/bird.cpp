//T3 - bird
#include<cstdio>
const long long mod = 1e9 + 7;
const int N = 5005;
int c,T,n,a[N],b[N],ok[N];
long long p,answer;
inline long long qpow(long long p,long long q){
	long long res=1;
	while(q){
		if(q&1){
			res=res*p%mod;
		}
		p=p*p%mod;
		q>>=1;
	}
	return res;
}
inline void Special_B(){
	
}
inline void cl(int i){
	if(b[i]<i){
		for(int j=b[i];j<=i;j++){
			if(ok[j]==1){
				ok[j]=0;
				cl(j);
			}
		}
	}
	else{
		for(int j=i;j<=b[i];j++){
			if(ok[j]==1){
				ok[j]=0;
				cl(j);
			}
		}
	}
}
inline void dfs(int ind){
	if(ind>n){
		for(int i=1;i<=n;i++){
			if(b[i]==a[i]){
				ok[i]=1;
			}
			else{
				ok[i]=0;
			}
		}
		for(int i=1;i<=n;i++){
			if(ok[i]==0){
				cl(i);
			}
		}
		for(int i=1;i<=n;i++){
			if(ok[i])continue;
			for(int j=i+1;j<=n;j++){
				if(ok[j])continue;
				if(b[i]>=j && b[j]<=i){
					return ;
				}
			}
		}
		long long sum=0;
		for(int i=1;i<=n;i++){
			sum+=b[i];
		}
		answer+=qpow(p,sum);
		answer%=mod;
		return ;
	}
	if(a[ind]==0){
		b[ind]=0;
		dfs(ind+1);
	}
	for(int i=1;i<=n;i++){
		b[ind]=i;
		dfs(ind+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		answer=0;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		if(n<=6){
			dfs(1);
			printf("%lld\n",answer);
		}
		if((c>=4 && c<=5) || c==10 || (c>=12 && c<=13) || (c>=20 && c<=21)){
			Special_B();
		}
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
