#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
ll read(){
	ll ans=0,w=1;
	char s=getchar();
	while(!isdigit(s)){
		if(s=='-'){
			w=-w;
		}
		s=getchar();
	}
	while(isdigit(s)){
		ans=(ans<<3LL)+(ans<<1LL)+(s^48);
		s=getchar();
	}
	return ans*w;
}

const int N=105,mod=1e9+7;
ll a[N],c[N];
ll n,p,ans=0;

ll power(ll a,ll m){
	ll ret=1;
	while(m){
		if(m & 1){
			ret=1LL*ret*a%mod;
		}
		a=1LL*a*a%mod;
		m>>=1LL;
	}
	return ret;
}

void dfs(ll cur){
	if(cur==0){
		if((a[1]==3 || a[2]==3) && a[3]==0){
			return;
		}
		if((a[1]==2 || a[3]==2) && a[2]==0){
			return;
		}	
		if((a[1]==2 && a[3]==2) && a[2]==0){
			return;
		}	
		if((a[2]==1 || a[3]==1) && a[1]==0){
			return;
		}			
		if((a[1]==1 && a[3]==1) && a[2]==0){
			return;
		}
		
		if(a[1]==3 && a[2]==1){
			return;
		}
		if(a[3]==1 && a[2]==1){
			return;
		}
		ll ok=0;
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(i==j){
					continue;
				}
				if(a[i]==j && a[j]==i){
					ok=1;
				}
			}
		}
		if(ok){
			return;
		}
		
		ll S=0;
		for(int i=1;i<=n;i++){
			if(a[i]==0){
				S+=c[i];
			}
			else{
				S+=a[i];
			}
		} 
		
//		for(int i=1;i<=n;i++){
//			printf("%lld ",a[i]);
//		}
//		puts("");
		
		ans=(ans+power(p,S))%mod; 
		return;
	}
	for(int i=1;i<=n;i++){
		a[cur]=i;
		dfs(cur-1);
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll C=read(),t=read();
	while(t--){
		n=read(),p=read();
		for(int i=1;i<=n;i++){
			c[i]=read();
		}
		
		if(n==1){
			printf("%lld\n",p+1);
			continue;
		}
		
		dfs(n);
		printf("%lld\n",ans);
	}	
	
	return 0;
}
