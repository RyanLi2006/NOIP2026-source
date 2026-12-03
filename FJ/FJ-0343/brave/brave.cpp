#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=5e5+10;
ll c,t,n,q,b,y,r,a[N],x[N];
ll in(){
	ll k=0,fl=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') fl=-1;
		c=getchar();
	}
	while(isdigit(c)){
		k*=10,k+=c-'0';
		c=getchar();
	}
	return k*fl;
}
void solve1(){
	while(t--){
		n=in(),q=in();
		for(int i=1;i<=n;i++) a[i]=in();
		for(int i=1;i<=n;i++) x[i]=in();
		while(q--){
			b=in(),y=in(),r=in();
			bool fl=0;
			ll br=b,fr=lower_bound(x+1,x+1+n,y)-x,to=0;
			if(fr>n){
				printf("%lld ",br);
				continue;
			}
			for(int i=fr;i<=n;i++){
				if(x[i]-y>r){
					fl=1;break;
				} 
				if(br>=a[i]) br+=a[i];
				else{to=i;break;}
			}
			if(fl||(x[to]-y)*2>=r||to==0){
				printf("%lld ",br);
				continue;
			}
			r-=(x[to]-y)*2;
			for(int i=fr-1;i>=1;i--){
				if(y-x[i]>r) break;
				if(br>=a[i])
					br+=a[i];
				else break;
			}
			printf("%lld ",br);
		}
		printf("\n");
	}
}
ll dp[N],sum[N];
void solve2(){
	while(t--){
		n=in(),q=in();
		for(int i=1;i<=n;i++) a[i]=in();
		for(int i=1;i<=n;i++) x[i]=in();
		for(int i=1;i<=n;i++){
			if(a[i]<=sum[i-1]+dp[i-1]) dp[i]=dp[i-1];
			else dp[i]=a[i]-sum[i-1];
			sum[i]=sum[i-1]+a[i];
		} 
		while(q--){
			b=in(),y=in(),r=in();
			ll ptr=upper_bound(dp+1,dp+n+1,b)-dp;
			if(r>=x[ptr-1]-y){
				printf("%lld ",sum[ptr-1]+b);
				continue;
			}
			else{
				ll edd=upper_bound(x+1,x+1+n,y+r)-x;
				printf("%lld ",min(sum[edd-1]+b,sum[ptr-1]+b));
				continue;
			}
		}
		printf("\n");
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=in(),t=in();
	if(c==15||c==16||c==17){
		solve2();
	}
	else solve1();
	return 0;
}
