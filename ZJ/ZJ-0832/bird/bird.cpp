#include<bits/stdc++.h>
#define ll long long
#define m_p make_pair
#define pb push_back
#define fi first
#define se second
#define N 5010
#define pii pair<int,int>
using namespace std;
const ll inf=1e18,mod=1e9+7;
ll read(){
	ll ans=0,f=1;
	char c=getchar();
	if(c=='-'){
		f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*f;
}
int C,T,n;
ll p,pw[N],s[N],a[N],ans;
void solve(){
	n=read(),p=read();
	ans=pw[0]=1;
	for(int i=1;i<=n;i++){
		pw[i]=(pw[i-1]*p)%mod;
		a[i]=read();
		s[i]=a[i]+s[i-1];
	}
/*	if(p==1){
		
	}
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			ll sum=s[n]-s[j-1]+s[i-1],ss;
			for(int k=i;k<=j;k++){
				for(int l=i;l<=j;l++){
					
				}
			}
		}
	}*/
	if(n==1){
		printf("%lld\n",(pw[0]+pw[1])%mod);
	}if(n==2){
		printf("%lld\n",(pw[0]+pw[1]+2*pw[2]+pw[3]+pw[4])%mod);
	}if(n==3){
		printf("%lld\n",(pw[0]+pw[1]+2*pw[2]+3*pw[3]+5*pw[4]+4*pw[5]+3*pw[6]+3*pw[7]+2*pw[8]+pw[9])%mod);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read(),T=read();
	while(T--){
		solve();
	}
	return 0;
}