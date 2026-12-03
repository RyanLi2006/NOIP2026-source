#include<stdio.h>
const int N=5005, mo=1e9+7;
int T, n, p, a[N], b[N], u[N], cnt, s, ans, i; 
void dfs(int k){
	if(k>n){
		s=1;
		for(i=1; i<=cnt; i++){
			s*=p;
		}
		ans+=s;
		ans%=mo;
		return ;
	}
	for(i=0; i<=n; i++){//遍历当前居民的印象门户 
//		if(b[k-1]-i>1) continue;
		b[k]=i;
		cnt+=i;
		dfs(k+1);
		cnt-=i;
	}
}
int main(){
	scanf("%*d %d", &T);
	while(T--){
		ans=0;
		scanf("%d %d", &n, &p);
		for(i=1; i<=n; i++){
			scanf("%d", &a[i]);
		}
		if(n==1){
			if(a[1]==0) printf("%d", p+1);
			if(a[1]==1) printf("%d", p);
		} 
		if(n==2){
			ans=0;
			s=1;
			for(i=1; i<=4; i++){
				s*=p;
				if(i!=1) ans+=s;
			}
			if(a[1]==a[2]&&a[1]==0) ans++;
			else if(a[1]==0) ans+=p*p;
			else if(a[2]==0) ans+=p;
			else if(a[1]==2&&a[2]==1) ans+=p*p*p;
			printf("%d", ans);
		}
		if(n==3){
			b[0]=1, b[1]=p, b[2]=p*p, b[3]=p*p*p;
			
		}
	}
	return 0;
}
