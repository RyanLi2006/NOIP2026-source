#include <bits/stdc++.h> 
using namespace std;
int c,t,ant,bnt;
long long ans,ca[1000010],cb[1000010],k,a,b;
inline bool ch(long long x){
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0) return 0;
	}
	return 1;
}
inline int lca(long long x,long long y,long long k){
	if(k>=b) return 0;
	y+=k;x+=k;
	if(y%x==0) return y;
	else return lca(a,b,k+a);
}
inline void la(long long x,long long i){
	if(i<=x/2){//
		if(x%i==0){
			if(ch(i)) ca[ant++]=i;
			if(ch(x/i)) ca[ant++]=x/i;
			else la(x,x/i);     
		}
	}
}
inline void lb(int x,int i){
	if(i<=x/2){//
		if(x%i==0){
			if(ch(i)) cb[bnt++]=i;
			if(ch(x/i)) cb[bnt++]=x/i;
			else lb(x,x/i);
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","r",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ant=0;bnt=0;ans=1;
		memset(ca,0,sizeof(ca));
		memset(cb,0,sizeof(cb));
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b){
			printf("%lld",a);
			continue;
		}
		if((b-a)==1){
			printf("%lld",a*b);
			continue;
		}
		k=b%a;
		if(a<=b/2){
			if(lca(a,b,k)!=0&&b-a<=10000) ans=lca(a,b,k);
			if(b-a>=10000) ans=lca(a,b,k)-(b-a)/2;
		}
		if(a>b/2){
			la(a,2);lb(b,2);
			for(int i=0;i<=bnt;i++){
				if(ca[i]!=0&&ca[i]!=cb[i]) ans*=ca[i]*cb[i];
				else if(ca[i]==0&&cb[i]!=0) ans*=cb[i];
				else ans*=ca[i];
			}
		}
		printf("%lld",ans);
	}
	return 0;
}
